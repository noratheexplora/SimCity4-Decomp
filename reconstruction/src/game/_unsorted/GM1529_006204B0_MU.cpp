//@@block 006204B0
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl FUN_0090cf54_006204B0(unsigned int n);
struct L62_006204B0 { unsigned AddRef(); };
struct RP62_006204B0 { L62_006204B0* p; RP62_006204B0(const RP62_006204B0& o) : p(o.p) { if (p) p->AddRef(); } };
struct V62_006204B0 { int d[0x1a]; RP62_006204B0 r; };
struct P62_006204B0 { const unsigned k; V62_006204B0 v; };
struct N62_006204B0 { int c; N62_006204B0* p; N62_006204B0* l; N62_006204B0* r; P62_006204B0 v; };
struct T62_006204B0 { N62_006204B0* Create(const P62_006204B0& x); };
#pragma code_seg(".text$006204B0")
N62_006204B0* T62_006204B0::Create(const P62_006204B0& x)
{
    N62_006204B0* n = (N62_006204B0*)FUN_0090cf54_006204B0(sizeof(N62_006204B0));
    new (&n->v) P62_006204B0(x);
    return n;
}
#pragma code_seg()


