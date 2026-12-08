void FreeMem(void *p);          // 0x0090CF63 (operator delete)
void DeleteObj(void *p);        // 0x005E5620
int DrawLineImpl(int, int, int, int, int, int, int, int);   // 0x00986670

struct cSC4DecalDescription {
	char data[0x64];
	void Assign(const cSC4DecalDescription &o);   // 0x005833F0
};
struct cSC4LineGraph { void DrawLine(int a, int b, int c, int d, int e, int f, int g); };

struct tRbNode { unsigned key; tRbNode *parent, *left, *right; };
struct tRbTree {
	tRbNode *header;
	unsigned count;
	void Erase(tRbNode *n);     // 0x0046F820
	~tRbTree();
};

#pragma code_seg(".text$00588360")
void FillDecals(cSC4DecalDescription *first, cSC4DecalDescription *last, const cSC4DecalDescription &v)
{
	for (; first != last; ++first)
		first->Assign(v);
}
#pragma code_seg(".text$0076B660")
void cSC4LineGraph::DrawLine(int a, int b, int c, int d, int e, int f, int g)
{
	DrawLineImpl(a, b, c, d, e, f, g, 0);
}
#pragma code_seg(".text$0046F9D0")
tRbTree::~tRbTree()
{
	if (count) {
		Erase(header->parent);
		header->left = header;
		header->parent = 0;
		header->right = header;
		count = 0;
	}
	if (header)
		FreeMem(header);
}
#pragma code_seg(".text$0079D610")
struct cWinBase { virtual ~cWinBase(); };       // 0x0099E1A2
struct tMember { ~tMember(); };         // 0x00A6D837
struct cSC4WinIntroVideoScreen : cWinBase {
	char pad[0xe8 - 4];
	tMember m;
	void Body();                         // 0x0079CF50
	virtual ~cSC4WinIntroVideoScreen() { Body(); }
};
cSC4WinIntroVideoScreen g_x;
#pragma code_seg()
