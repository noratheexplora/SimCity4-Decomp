// flags: o1
// f191: filebuf write-conversion loop (codecvt out, then write the converted bytes).
struct sFileBase191
{
	bool Write(const char *p, int n);   // 0x009E95E0
};
struct sCvt191
{
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual int Out(void *state, const char *from, const char *fromEnd, const char *&fromNext);   // slot 3
};
struct sFilebuf191
{
	virtual void V0();
	char pad4[0x54 - 4];
	sFileBase191 base;       // +0x54
	char pad1[0x64 - 0x55];
	bool flag64;
	char pad2[3];
	bool flag68;
	char pad3[0x74 - 0x69];
	const char *start;       // +0x74
	const char *end;         // +0x78
	char pad5[0x84 - 0x7c];
	char state[0xa0 - 0x84];
	sCvt191 *cvt;            // +0xA0
	bool Flush();
};

#pragma code_seg(".text$0092B58F")
bool sFilebuf191::Flush()
{
	if (flag68 && !flag64) {
		int r;
		do {
			const char *from = start;
			const char *to = end;
			const char *next = from;
			r = cvt->Out(state, from, to, next);
			if (r == 3)
				return true;
			if (next == start && r == 0)
				return true;
			if (r == 2)
				return false;
			if (!base.Write(start, next - start))
				return false;
		} while (r == 1);
	}
	return true;
}
#pragma code_seg()
