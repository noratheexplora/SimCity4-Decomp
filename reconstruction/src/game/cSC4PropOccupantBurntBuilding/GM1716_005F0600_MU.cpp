#include <vector>
struct Y { virtual void d0_005F0600(); virtual void d1_005F0600(); virtual void d2_005F0600(); virtual void d3_005F0600(); virtual void d4_005F0600(); virtual void Q(unsigned a, unsigned b, struct Hld_005F0600* r); virtual void Z(unsigned* g, void* p); };
struct Hld_005F0600 { Y* p; void FUN_004495c0(); };
Y* __cdecl FUN_008793ec_005F0600();
struct Fx_005F0600 { void FUN_007d2b50(int,int,int,int,int,int,int,int,int,int,int,int,int,int); };
struct Gx_005F0600 { void FUN_005edc60(); };
struct O2 { virtual void v0_005F0600(); virtual void v1_005F0600(); virtual void v2_005F0600(); virtual void v3(); virtual void v4(); virtual bool Is(); char pad[0x2a]; unsigned char m2e; char pad2[0x5d]; std::vector<void*> m8c; char pad3[0x1c]; Fx_005F0600 mb4; bool FUN_005e8c90_005F0600(); bool F(); };
#pragma code_seg(".text$005F0600")
bool O2::F()
{
    if (!Is())
    {
        FUN_005e8c90_005F0600();
        if (m8c.empty())
        {
            m8c.assign(5, 0);
            Hld_005F0600 h;
            h.p = 0;
            Y* s = FUN_008793ec_005F0600();
            int i = 0;
            if (s)
            {
                s->Q(0x1ac0e11a, 0xfac0e219, &h);
            }
            do
            {
                unsigned g[3];
                g[0] = 0x7ab50e44;
                g[1] = 0x1abe787d;
                g[2] = 0xa9f0e710;
                h.p->Z(g, (char*)&m8c[0] + i);
                i += 4;
            }
            while (i < 0x14);
            h.FUN_004495c0();
        }
        mb4.FUN_007d2b50(1,1,1,0,1,1,0,3,4,5,-1,0xbf800000,1,-1);
        if (m2e & 2)
        {
            ((Gx_005F0600*)((char*)this - 8))->FUN_005edc60();
        }
    }
    return true;
}
#pragma code_seg()
