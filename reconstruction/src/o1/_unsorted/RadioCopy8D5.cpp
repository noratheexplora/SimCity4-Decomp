// flags: o1
// Range copy of 44-byte records (helper lists of the radio classes, 0x8D3xxx-0x8D5xxx). Names inferred.

struct sElem44
{
	char b[0x2c];
	void CopyFrom(const sElem44 *src);   // 0x008D50DB
};

#pragma code_seg(".text$008D5245")
sElem44 *CopyRange44(sElem44 *first, sElem44 *last, sElem44 *dest)
{
	int n = ((char *)last - (char *)first) / 44;
	if (n > 0)
	{
		int k = n;
		do
		{
			dest->CopyFrom(first);
			first++;
			dest++;
		} while (--k);
	}
	return dest;
}
#pragma code_seg()
