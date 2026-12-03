void FreeMem(void *p);          // 0x0090CF63 (operator delete)
void DeleteObj(void *p);        // 0x005E5620
int DrawLineImpl(int, int, int, int, int, int, int, int);   // 0x00986670

struct cSC4DecalDescription_00588360 {
	char data[0x64];
	void Assign(const cSC4DecalDescription_00588360 &o);   // 0x005833F0
};
struct cSC4LineGraph_00588360 { void DrawLine(int a, int b, int c, int d, int e, int f, int g); };

struct tRbNode_00588360 { unsigned key; tRbNode_00588360 *parent, *left, *right; };
struct tRbTree_00588360 {
	tRbNode_00588360 *header;
	unsigned count;
	void Erase(tRbNode_00588360 *n);     // 0x0046F820
	~tRbTree_00588360();
};

#pragma code_seg(".text$00588360")
void FillDecals(cSC4DecalDescription_00588360 *first, cSC4DecalDescription_00588360 *last, const cSC4DecalDescription_00588360 &v)
{
	for (; first != last; ++first)
		first->Assign(v);
}
#pragma code_seg()
