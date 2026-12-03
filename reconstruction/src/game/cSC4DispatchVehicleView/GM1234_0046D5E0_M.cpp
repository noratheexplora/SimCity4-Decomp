//@@block 0046D5E0
struct G321I { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G321V { virtual void a(); };
struct G321VB : virtual G321I { virtual void x0(); };
extern void __cdecl G321Free(void *);
struct G321SB { void *buf; ~G321SB() { if (buf) G321Free(buf); } };
struct G321S : G321SB { virtual void f0(); ~G321S() {} };
struct G321N { char p0[8]; G321N *left; G321N *right; char p10[0x1c]; G321S s; char p34[0xe0]; G321VB *itf; };
struct G321T { void Erase(G321N *n); };
#pragma code_seg(".text$0046D5E0")
void G321T::Erase(G321N *n)
{
    while (n) {
        Erase(n->right);
        G321N *l = n->left;
        if (n->itf) ((G321I *)n->itf)->Release();
        n->s.G321S::~G321S();
        G321Free(n);
        n = l;
    }
}
#pragma code_seg()








