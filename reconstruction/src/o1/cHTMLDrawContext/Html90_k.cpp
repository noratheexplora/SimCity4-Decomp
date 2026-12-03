// flags: o1
// cHtmlSubCtx: copy of a drawing context (0x68 bytes) for one item.
#include <vector>
struct cRZRect { int left, top, right, bottom; };
struct VecA { VecA(const VecA &o); int x; };   // 0x909CCC
struct VecB { VecB(const VecB &o); int x; };   // 0x909AF9
struct cSubCtxK
{
	int a, b, c;
	cRZRect r1, r2;
	int i2c, i30, i34, i38, i3c, i40, i44, i48;
	VecA v4c;
	VecB v50;
	int pad54[2];
	std::vector<int> v5c;
	cSubCtxK(cSubCtxK *p);   // 0x909ECD
};
#pragma code_seg(".text$00909ECD")
cSubCtxK::cSubCtxK(cSubCtxK *p)
	: a(p->a), b(p->b), c(p->c), r1(p->r1), r2(p->r2),
	  i2c(p->i2c), i30(p->i30), i34(p->i34), i38(p->i38), i3c(p->i3c), i40(p->i40), i44(p->i44), i48(p->i48),
	  v4c(p->v4c), v50(p->v50), v5c(p->v5c)
{
}
struct cCtxK { void Fn8FE492(void *p); };   // 0x8FE492
struct sEntK { int a, b, c, d, y, f14; };
struct VecEK { sEntK *b, *e, *eos; void Erase(sEntK *first, sEntK *last); };   // 0x909B9D
struct cItemR
{
	int vp, id;
	char flag8, flag9;
	char pad0A[0x44 - 0x0A];
	int f44;
	char pad48[4];
	VecEK v;   // +0x4C
	void Reset(cCtxK *ctx);   // 0x909EA1
};
#pragma code_seg(".text$00909EA1")
void cItemR::Reset(cCtxK *ctx)
{
	VecEK *pv = &v;
	pv->Erase(pv->b, pv->e);
	f44 = 0;
	flag9 = 0;
	flag8 = 0;
	ctx->Fn8FE492((char *)this + 0x1c);
}
#pragma code_seg()
