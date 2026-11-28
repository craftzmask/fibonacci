#include <conio.h>

void print(const char* s)
{
	for (; *s != 0; s++)
	{
		_putch(*s);
	}
}

void read(char* buf, int maxSize)
{
	char* const pStart = buf;
	const char* const pEnd = buf + maxSize;
	// 13 = Enter key
	for (char c = _getch(); (c != 13) && (buf + 1 < pEnd); c = _getch())
	{
		if (c == '\b')
		{
			if (buf - 1 >= pStart)
			{
				print("\b \b");
				buf--;
			}
		}
		else
		{
			_putch(c);
			*buf = c;
			buf++;
		}
	}

	*buf = 0;
}

int str2int(const char* s)
{
	// find the first valid number char
	const char* p = s;
	for (; *p >= '0' && *p <= '9'; p++);
	p--;

	int num = 0;
	for (; s <= p; s++)
	{
		num = num * 10 + (*s - '0');
	}

	return num;
}

int fib(int num)
{
	if (num == 0 || num == 1)
	{
		return num;
	}

	return fib(num - 1) + fib(num - 2);
}

void strrev(char* pl)
{
	char* pr = pl;
	for (; *pr != 0; pr++);
	pr--;

	for (; pl < pr; pl++, pr--)
	{
		const int temp = *pl;
		*pl = *pr;
		*pr = temp;
	}
}

void int2str(char* buf, int maxSize, int value)
{
	char* const pStart = buf;
	const char* const pEnd = pStart + maxSize;
	for (;(buf + 1 < pEnd) && value > 0; buf++)
	{
		*buf = (value % 10) + '0';
		value = value / 10;
	}
	*buf = 0;

	strrev(pStart);
}

int main()
{
	print("Enter a number: ");
	char answer[69] = { 0 };
	read(answer, 69);

	const int num = str2int(answer);
	const int fibNum = fib(num);

	print("\nFib number: ");
	
	char buf[69];
	int2str(buf, 69, fibNum);

	print(buf);
	print("\n");

	while (!_kbhit());
	return 0;
}