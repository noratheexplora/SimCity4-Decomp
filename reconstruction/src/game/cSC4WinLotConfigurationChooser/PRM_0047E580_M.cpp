struct G320J_0047E580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual int V(); };
struct G320I_0047E580 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual G320J_0047E580 *G(int a); };
extern G320I_0047E580 *g320_b43d18;
int __cdecl G320h_0049A7F0();
struct G320R_0047E580 { int a, b, c; };
#pragma code_seg(".text$0047E580")
bool __stdcall G320_0047E580(G320R_0047E580 *r)
{
    int k = G320h_0049A7F0();
    if (k && g320_b43d18)
    {
        G320J_0047E580 *p = g320_b43d18->G(k);
        if (p)
        {
            r->c = p->V();
            r->a = 0x6534284a;
            r->b = 0xa8fbd372;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
