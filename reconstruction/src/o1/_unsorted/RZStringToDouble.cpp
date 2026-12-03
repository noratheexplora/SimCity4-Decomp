// flags: o1
#include <ctype.h>
double RZIntPowDouble(int base, int exp);   // 0x0091040D

#pragma code_seg(".text$00910426")
double RZStringToDouble(const char *s, char **end)
{
	double v = 0;
	char sign = '+';
	while (isspace(*s))
		s++;
	int c = *s;
	const char *p = s;
	s++;
	if (c == '-' || c == '+')
	{
		sign = (char)c;
		c = *s;
		p = s;
		s++;
	}
	while (c >= '0' && c <= '9')
	{
		v = v * 10.0 + (c - '0');
		c = *s;
		p = s;
		s++;
	}
	if (c == '.')
	{
		double scale = 1.0;
		c = *s;
		p = s;
		s++;
		while (c >= '0' && c <= '9')
		{
			scale *= 0.1;
			v += (c - '0') * scale;
			c = *s;
			p = s;
			s++;
		}
	}
	if (c == 'e' || c == 'E')
	{
		char esign = '+';
		int e = 0;
		c = *s;
		p = s;
		s++;
		if (c == '-' || c == '+')
		{
			esign = (char)c;
			c = *s;
			p = s;
			s++;
		}
		while (c >= '0' && c <= '9')
		{
			e = e * 10 + (c - '0');
			c = *s;
			p = s;
			s++;
		}
		double pw = RZIntPowDouble(10, e);
		if (esign == '-')
			pw = 1.0 / pw;
		v *= pw;
	}
	if (end)
		*end = (char *)p;
	return sign == '-' ? -v : v;
}
#pragma code_seg()
