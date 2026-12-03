//@@block 0057D420
#define D1_0057D420(n) virtual void n();
#define D4(n) D1_0057D420(n##a) D1_0057D420(n##b) D1_0057D420(n##c) D1_0057D420(n##d)
#define D16_0057D420(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct B412p_0057D420 { virtual bool F(); int pb; };
struct C412p_0057D420 { virtual void c0_0057D420(); int pc; };
struct A412p_0057D420 { virtual void a0_0057D420(); int pa; };
struct Rl412p_0057D420 { D1_0057D420(a0_0057D420) D1_0057D420(a1) virtual void Release(); int pr; };
struct Ob412p_0057D420 { D1_0057D420(a0_0057D420) D1_0057D420(a1) D1_0057D420(a2) D1_0057D420(a3) D1_0057D420(a4) D1_0057D420(a5) D1_0057D420(a6) D1_0057D420(a7) D1_0057D420(a8) virtual void Rm(B412p_0057D420 *p); };
struct H412p_0057D420 : Rl412p_0057D420, Ob412p_0057D420 {};
struct Ev412p_0057D420 { D1_0057D420(a0_0057D420) D1_0057D420(a1) D1_0057D420(a2) D1_0057D420(a3) D1_0057D420(a4) D1_0057D420(a5) virtual void Put(C412p_0057D420 *p, int n); };
struct Mg412p_0057D420 { D1_0057D420(a0_0057D420) D1_0057D420(a1) D1_0057D420(a2) D1_0057D420(a3) D1_0057D420(a4) D1_0057D420(a5) D1_0057D420(a6) D1_0057D420(a7) D1_0057D420(a8) D1_0057D420(a9) D1_0057D420(b0) D1_0057D420(b1) D1_0057D420(b2) D1_0057D420(b3) virtual void Take(B412p_0057D420 *p); };
struct Gl412p_0057D420 { D16_0057D420(g) D16_0057D420(h) D16_0057D420(i) D16_0057D420(j) D1_0057D420(x0) D1_0057D420(x1) D1_0057D420(x2) D1_0057D420(x3) D1_0057D420(x4) D1_0057D420(x5) D1_0057D420(x6) D1_0057D420(x7) virtual Mg412p_0057D420 *Get(); };
extern Gl412p_0057D420 *g412p_0057D420;
Ev412p_0057D420 *F412p_ev_0057D420();
struct W412p_0057D420 : A412p_0057D420, B412p_0057D420, C412p_0057D420
{
    char pad[0x20 - 0x18];
    bool act;
    H412p_0057D420 *h;
    virtual bool F();
};
#pragma code_seg(".text$0057D420")
bool W412p_0057D420::F()
{
    if (act)
    {
        act = false;
        g412p_0057D420->Get()->Take(this);
        Ev412p_0057D420 *e = F412p_ev_0057D420();
        if (e)
            e->Put(this, 0xc0);
        h->Rm(this);
        if (h)
        {
            h->Release();
            h = 0;
        }
    }
    return true;
}
#pragma code_seg()




