// flags: o1
// Small helpers around the GZWin property code (names inferred).
typedef unsigned int u32;
struct cPair93
{
	u32 a, b, c;
	int Same(const cPair93 &o) const;   // 0x0095BC74
};
#pragma code_seg(".text$0095BC74")
int cPair93::Same(const cPair93 &o) const
{
	return b == o.b && c == o.c;
}
#pragma code_seg()
