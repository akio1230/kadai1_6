#include <stdio.h>
#include <stdbool.h>

void result(int a)
{
	if (a % 3 == 0 && a % 5 == 0)
	{
		printf("FizzBuzz\n");
	}
	else if (a % 3 == 0)
	{
		printf("Fizz\n");
	}
	else if (a % 5 == 0)
	{
		printf("Buzz\n");
	}
	else
	{
		printf("%d\n", a);
	}
}

bool getnum(int a, int b)
{
	if (a > b)
	{
		printf("開始値が終了値より大きいです\n");
	    return false;
	}

	if (a < 1)
	{
		printf("開始値が1より小さいです\n");
		return false;
	}
	else if (a > 1000)
	{
		printf("開始値が1000を超えてしまっています\n");
		return false;
	}

	if (b < 1)
	{
		printf("終了値が1をより小さいです\n");
		return false;
	}
	else if (b > 1000)
	{
		printf("終了値が1000を超えてしまっています\n");
		return false;
	}

	return true;
}

void dispresults(int a, int b)
{
	for (int num = a; num <= b; num++)
	{
		result(num);
	}
}