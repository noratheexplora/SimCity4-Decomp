#pragma code_seg(".text$0086F0C0")
int __cdecl G87_cheapsqrt_0086F0C0(int n)
{
	int i = 0;
	int s;
	do {
		s = i * i;
		i++;
		if (s == n)
			return i - 1;
	} while (s <= n);
	return i - 2;
}
#pragma code_seg()
