// flags: o1
// T1 font loader: strip PFB segment headers (names inferred).
#pragma code_seg(".text$0089F7C6")
unsigned char *PFB_Unwrap(unsigned char *data, unsigned long *plen, int *err)
{
	unsigned char *src = data, *dst = data;
	*err = 0x2729;
	if (*plen != 0) {
		do {
			unsigned long n;
			unsigned long i;
			if (*src != 0x80) return 0;
			if (src[1] == 3) break;
			n = src[2] | (src[3] << 8) | (src[4] << 16) | (src[5] << 24);
			src += 6;
			if (n > *plen) return 0;
			for (i = n; i > 0; i--)
				*dst++ = *src++;
		} while ((unsigned long)(src - data) < *plen);
	}
	*err = 0;
	*plen = dst - data;
	return data;
}
#pragma code_seg()
