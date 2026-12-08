// flags: o1
#pragma code_seg(".text$0088C7D0")
void CopyVertices6(unsigned *dst, const unsigned *src, int srcStride, unsigned count) {
	if (count)
	{
		do {
			dst[0] = src[0];
			dst[1] = src[1];
			dst[2] = src[2];
			dst[3] = src[3];
			dst[4] = src[4];
			dst[5] = src[5];
			dst += 8;
			src += srcStride;
		} while (--count);
	}
}
#pragma code_seg()
