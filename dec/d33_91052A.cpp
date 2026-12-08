// flags: o1
// Formatting a double into a buffer without exponent (RZ text utility).
#include <stdlib.h>
#include <math.h>
#include <algorithm>

#pragma code_seg(".text$0091052A")
bool RZFormatDouble(double value, char *buf, int size, int precision)
{
	int n = 0;
	int i = 0;
	int decpt;
	char *digits;
	int last;
	int sign;
	if (size <= 0)
		return false;
	digits = _fcvt(value, 0x40, &decpt, &sign);
	if (sign)
	{
		if (size <= 0)
		{
			buf[0] = 0;
			return false;
		}
		n = 0;
		buf[n++] = '-';
	}
	if (fabs(value) < 1.0)
	{
		if (n >= size)
			goto overflow;
		buf[n++] = '0';
	}
	if (decpt > 0)
	{
		while (digits[i])
		{
			if (n >= size)
				goto overflowDigits;
			buf[n++] = digits[i];
			i++;
			if (i >= decpt)
				break;
		}
	}
	if (digits[i])
	{
		last = i;
		for (char *p = digits + i; *p; p++)
		{
			if (*p != '0')
				last = p - digits + 1;
		}
		if (last > i && precision > 0)
		{
			int k;
			if (n >= size)
				goto overflowDigits;
			buf[n++] = '.';
			k = decpt;
			if (k < 0)
			{
				do
				{
					if (n >= size)
						goto overflowDigits;
					buf[n++] = '0';
				} while (++k < 0);
			}
			if (precision > 0)
			{
				k = 0;
				while (i < last && digits[i])
				{
					if (n >= size)
						goto overflowFraction;
					buf[n++] = digits[i];
					i++;
					k++;
					if (k >= precision)
						break;
				}
			}
		}
	}
	if (n >= size)
		goto overflow;
	buf[n] = 0;
	return true;
overflow:
	size = 0;
	n--;
	buf[std::max(size, n)] = 0;
	return false;
overflowDigits:
	n--;
	size = 0;
	buf[std::max(size, n)] = 0;
	return false;
overflowFraction:
	size = 0;
	n--;
	{
		int idx = std::max(size, n);
		while (idx > 0)
		{
			if (buf[idx] != '0')
				return false;
			buf[idx] = 0;
			idx--;
		}
	}
	return false;
}
#pragma code_seg()
