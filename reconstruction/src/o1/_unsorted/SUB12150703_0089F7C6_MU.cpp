// flags: o1
// T1 font loader: strip the 6-byte PFB segment headers in place (names inferred).
#pragma code_seg(".text$0089F7C6")
unsigned char *PFB_Unwrap_0089F7C6(unsigned char *data, unsigned long *plen, int *err)
{
	*err = 0x2729;
	unsigned char *start = data;
	unsigned char *dst = data;
	while ((unsigned long)(data - start) < *plen) {
		if (*data != 0x80) return 0;
		if (data[1] == 3) break;
		unsigned long n = data[2] | (data[3] << 8) | (data[4] << 16) | (data[5] << 24);
		data += 6;
		if (n > *plen) return 0;
		for (unsigned long i = n; i > 0; i--)
			*dst++ = *data++;
	}
	*err = 0;
	*plen = dst - start;
	return start;
}
#pragma code_seg()
// submitted: noratheexplora
