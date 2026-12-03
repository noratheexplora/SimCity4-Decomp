//@@block 005D99A0
struct G172U_005D99A0_005D99A0 { virtual bool QI(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); };
struct G172B_005D99A0_005D99A0 : G172U_005D99A0_005D99A0 {};
struct G172A_005D99A0_005D99A0 { virtual bool QI(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); virtual void a0_005D99A0(); virtual void a1_005D99A0(); virtual void a2(); virtual void a3_005D99A0(); virtual void a4_005D99A0(); virtual void a5_005D99A0(); virtual void a6_005D99A0(); virtual void a7_005D99A0(); virtual void a8(); virtual void a9_005D99A0(); virtual void a10_005D99A0(); virtual void a11_005D99A0(); virtual void a12_005D99A0(); virtual void a13_005D99A0(); virtual void a14_005D99A0(); virtual void a15_005D99A0(); virtual void a16_005D99A0(); virtual void a17_005D99A0(); virtual void a18_005D99A0(); virtual void a19_005D99A0(); virtual void a20_005D99A0(); virtual void a21_005D99A0(); virtual void a22_005D99A0(); virtual bool Write(G172U_005D99A0_005D99A0* o); };
struct G172St_005D99A0_005D99A0 { virtual bool QI(unsigned id, void** pp); };
#pragma code_seg(".text$005D99A0")
bool G172W_005D99A0_005D99A0(G172St_005D99A0_005D99A0* s, G172U_005D99A0_005D99A0* u)
{
    G172A_005D99A0_005D99A0* a = 0;
    if (s->QI(0x6999a8fb, (void**)&a))
    {
        G172U_005D99A0_005D99A0 *b = 0;
        G172A_005D99A0_005D99A0 *c = a;
        if (u)
        {
            u->QI(0xe4fda3d4, (void**)&b);
        }
        bool r = c->Write(b);
        if (b)
        {
            b->Release();
        }
        if (a)
        {
            a->Release();
        }
        return r;
    }
    if (a)
    {
        a->Release();
    }
    return false;
}
#pragma code_seg()


