// flags: o1
// std::vector<smart reference>::operator= instance (STLport shape read from the binary).
struct RefObj_00943376;
struct SndRef_00943376 {
	RefObj_00943376 *p;
	void Set(RefObj_00943376 *o);                 // 0x94909A
	__forceinline SndRef_00943376 &operator=(const SndRef_00943376 &o) { if (&o != this) Set(o.p); return *this; }
};
struct FalseTag_00943376 {};
void __cdecl DestroyRef_00943376(SndRef_00943376 *p);                                                    // 0x93AFE2
SndRef_00943376 *__cdecl UninitCopyRef_00943376(SndRef_00943376 *first, SndRef_00943376 *last, SndRef_00943376 *dst, const FalseTag_00943376 &); // 0x943489
__forceinline SndRef_00943376 *CopyRefs_00943376(SndRef_00943376 *first, SndRef_00943376 *last, SndRef_00943376 *result)
{
	for (int n = last - first; n > 0; --n) {
		*result = *first;
		++first;
		++result;
	}
	return result;
}
__forceinline void DestroyRefs_00943376(SndRef_00943376 *first, SndRef_00943376 *last)
{
	for (; first != last; ++first)
		DestroyRef_00943376(first);
}
struct SndRefVector_00943376 {
	SndRef_00943376 *b, *e, *c;
	SndRef_00943376 *AllocateAndCopy_00943376(unsigned n, SndRef_00943376 *first, SndRef_00943376 *last);   // 0x9434B7
	~SndRefVector_00943376();                                                    // 0x93DE49
	unsigned size() const { return e - b; }
	unsigned capacity() const { return c - b; }
	SndRefVector_00943376 &operator=(const SndRefVector_00943376 &x);
};
#pragma code_seg(".text$00943376")
SndRefVector_00943376 &SndRefVector_00943376::operator=(const SndRefVector_00943376 &x)
{
	if (&x != this) {
		unsigned xlen = x.size();
		if (xlen > capacity()) {
			SndRef_00943376 *tmp = AllocateAndCopy_00943376(xlen, x.b, x.e);
			this->~SndRefVector_00943376();
			b = tmp;
			c = tmp + xlen;
		} else if (size() >= xlen) {
			SndRef_00943376 *i = CopyRefs_00943376(x.b, x.e, b);
			DestroyRefs_00943376(i, e);
		} else {
			CopyRefs_00943376(x.b, x.b + size(), b);
			UninitCopyRef_00943376(x.b + size(), x.e, e, FalseTag_00943376());
		}
		e = b + xlen;
	}
	return *this;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
