// flags: o1
// vector of 24-byte HTML layout entries: push_back and the grow path.
struct S24 { int v[6]; };
struct TagH {};
void Construct24(S24 *p, const S24 *src);   // 0x9090FC
S24 *UCopy24(S24 *first, S24 *last, S24 *dst, const TagH &t);   // 0x909112
S24 *UFill24(S24 *dst, unsigned n, const S24 &x, const TagH &t);   // 0x909138
void RZSTLFree(void *p);   // 0x90CF63
struct AllocL { S24 *allocate(unsigned n, const void *hint); };   // 0x9090E0
struct EosL : AllocL { S24 *p; };
struct VecL
{
	S24 *start, *finish;
	EosL eos;
	void PushBack(const S24 &x);   // 0x90A216
	void InsertOverflow(S24 *pos, const S24 &x, const TagH &t, unsigned n, bool atEnd);   // 0x909CFB
};
#pragma code_seg(".text$00909CFB")
void VecL::InsertOverflow(S24 *pos, const S24 &x, const TagH &t, unsigned n, bool atEnd)
{
	const TagH &tg = *(const TagH *)((char *)&atEnd + 3);
	unsigned old = finish - start;
	const unsigned &m = (old < n) ? n : old;
	unsigned len = old + m;
	S24 *nstart = eos.allocate(len, 0);
	S24 *nfinish = UCopy24(start, pos, nstart, tg);
	if (n == 1) {
		Construct24(nfinish, &x);
		++nfinish;
	} else
		nfinish = UFill24(nfinish, n, x, tg);
	if (!atEnd)
		nfinish = UCopy24(pos, finish, nfinish, tg);
	if (start)
		RZSTLFree(start);
	start = nstart;
	finish = nfinish;
	eos.p = nstart + len;
}
#pragma code_seg(".text$0090A216")
void VecL::PushBack(const S24 &x)
{
	if (finish != eos.p) {
		Construct24(finish, &x);
		++finish;
	} else
		InsertOverflow(finish, x, TagH(), 1, true);
}
#pragma code_seg()
