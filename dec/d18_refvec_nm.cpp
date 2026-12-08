// flags: o1
// NM 00943376 std::vector<smart-pointer>::operator= : reallocate when the source is larger than capacity, else element-wise assign (0x94909A) over the existing range and destroy the surplus (0x93AFE2) or uninitialised-copy the tail (0x943489); draft
struct sRefD18 { void *p; void Assign(void *v); void Destroy(); };   // 0x94909A / 0x93AFE2 (approximate)
struct vRefD18 {
	sRefD18 *b, *e, *c;
	sRefD18 *AllocCopy(unsigned n, sRefD18 *first, sRefD18 *last);   // 0x9434B7
	void ClearAll();                                                 // 0x93DE49
	vRefD18 &operator=(const vRefD18 &x);                            // 0x943376
};
void __cdecl UninitCopyD18(sRefD18 *first, sRefD18 *last, sRefD18 *dst, char tag);   // 0x943489
#pragma code_seg(".text$00943376")
vRefD18 &vRefD18::operator=(const vRefD18 &x)
{
	if (&x != this) {
		unsigned xlen = x.e - x.b;
		if (xlen > (unsigned)(c - b)) {
			sRefD18 *tmp = AllocCopy(xlen, x.b, x.e);
			ClearAll();
			b = tmp;
			c = tmp + xlen;
		} else if ((unsigned)(e - b) >= xlen) {
			sRefD18 *dst = b;
			sRefD18 *src = x.b;
			for (int n = x.e - x.b; n > 0; --n, ++src, ++dst)
				if (src != dst)
					dst->Assign(src->p);
			for (sRefD18 *p = dst; p != e; ++p)
				p->Destroy();
		} else {
			unsigned have = e - b;
			sRefD18 *dst = b;
			sRefD18 *src = x.b;
			for (int n = have; n > 0; --n, ++src, ++dst)
				if (src != dst)
					dst->Assign(src->p);
			UninitCopyD18(x.b + have, x.e, e, 0);
		}
		e = b + xlen;
	}
	return *this;
}
#pragma code_seg()
