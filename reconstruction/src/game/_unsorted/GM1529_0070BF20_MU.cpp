//@@block 0070BF20
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" void* __cdecl FUN_0090cf54_0070BF20(unsigned int n);
struct S70_0070BF20 { char d[0x40]; S70_0070BF20(const S70_0070BF20& o); };
struct W70_0070BF20 { S70_0070BF20 s1, s2; };
struct V70_0070BF20 { int a, b; W70_0070BF20 w; };
struct N70_0070BF20 { int c; N70_0070BF20* p; N70_0070BF20* l; N70_0070BF20* r; V70_0070BF20 v; };
struct T70_0070BF20 { N70_0070BF20* Create(const V70_0070BF20& x); };
#pragma code_seg(".text$0070BF20")
N70_0070BF20* T70_0070BF20::Create(const V70_0070BF20& x)
{
    N70_0070BF20* n = (N70_0070BF20*)FUN_0090cf54_0070BF20(sizeof(N70_0070BF20));
    new (&n->v) V70_0070BF20(x);
    return n;
}
#pragma code_seg()


