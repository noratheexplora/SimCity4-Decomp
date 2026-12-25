// flags: o1
// RZFtoaEnglishA (0x0091052A): writes a double with a decimal point and without exponent; false when the buffer is too small.
#include <stdlib.h>
#include <math.h>
#include <algorithm>
#pragma code_seg(".text$0091052A")
bool RZFtoaEnglishA(double value, char *buffer, int size, int precision)
{
	int length = 0;
	int digit = 0;
	if (size <= 0)
		return false;
	int pointPosition;
	int sign;
	char *digits = _fcvt(value, 64, &pointPosition, &sign);
	if (sign)
	{
		if (length >= size)
		{
			buffer[std::max(length - 1, 0)] = 0;
			return false;
		}
		length = 0;
		buffer[length++] = '-';
	}
	if (fabs(value) < 1.0)
	{
		if (length >= size)
		{
			buffer[std::max(length - 1, 0)] = 0;
			return false;
		}
		buffer[length++] = '0';
	}
	for (; digit < pointPosition && digits[digit]; digit++)
	{
		if (length >= size)
		{
			buffer[std::max(length - 1, 0)] = 0;
			return false;
		}
		buffer[length++] = digits[digit];
	}
	char c = digits[digit];
	if (c)
	{
		int end = digit;   // behind the last digit that is not 0
		int i = digit;
		do
		{
			if (c != '0')
				end = i + 1;
			i++;
			c = digits[i];
		} while (c);
		if (end > digit && precision > 0)
		{
			if (length >= size)
			{
				buffer[std::max(length - 1, 0)] = 0;
				return false;
			}
			buffer[length++] = '.';
			for (int zero = pointPosition; zero < 0; zero++)
			{
				if (length >= size)
				{
					buffer[std::max(length - 1, 0)] = 0;
					return false;
				}
				buffer[length++] = '0';
			}
			for (int decimals = 0; decimals < precision && digit < end && digits[digit]; decimals++)
			{
				if (length >= size)
				{
					// take the trailing zeros away as well
					int last = std::max(length - 1, 0);
					buffer[last] = 0;
					for (--last; last > 0 && buffer[last] == '0'; --last)
						buffer[last] = 0;
					return false;
				}
				buffer[length++] = digits[digit];
				digit++;
			}
		}
	}
	if (length >= size)
	{
		buffer[std::max(length - 1, 0)] = 0;
		return false;
	}
	buffer[length] = 0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0091052A
