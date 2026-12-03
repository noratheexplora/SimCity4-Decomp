void FreeMem(void *p);          // 0x0090CF63 (operator delete)
void DeleteObj(void *p);        // 0x005E5620
int DrawLineImpl(int, int, int, int, int, int, int, int);   // 0x00986670

struct cSC4DecalDescription_0076B660 {
	char data[0x64];
	void Assign(const cSC4DecalDescription_0076B660 &o);   // 0x005833F0
};
struct cSC4LineGraph_0076B660 { void DrawLine(int a, int b, int c, int d, int e, int f, int g); };

struct tRbNode_0076B660 { unsigned key; tRbNode_0076B660 *parent, *left, *right; };
struct tRbTree_0076B660 {
	tRbNode_0076B660 *header;
	unsigned count;
	void Erase(tRbNode_0076B660 *n);     // 0x0046F820
	~tRbTree_0076B660();
};

#pragma code_seg(".text$0076B660")
void cSC4LineGraph_0076B660::DrawLine(int a, int b, int c, int d, int e, int f, int g)
{
	DrawLineImpl(a, b, c, d, e, f, g, 0);
}
#pragma code_seg()
