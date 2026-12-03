struct G152O_00424A40_00424A40 { virtual void a0_00424A40(); virtual void a1_00424A40(); virtual void a2(); virtual void a3_00424A40(); virtual void a4_00424A40(); virtual void a5_00424A40(); virtual void a6_00424A40(); virtual void a7_00424A40(); virtual void a8(); virtual void a9_00424A40(); virtual void a10_00424A40(); virtual void M2C(int v); virtual int M30(int v); virtual void b0_00424A40(); virtual void b1_00424A40(); virtual void b2_00424A40(); virtual void b3_00424A40(); virtual void b4_00424A40(); virtual void b5_00424A40(); virtual void b6_00424A40(); virtual void b7_00424A40(); virtual void b8_00424A40(); virtual void b9_00424A40(); virtual void b10_00424A40(); virtual void b11_00424A40(); virtual void b12_00424A40(); virtual void b13_00424A40(); virtual void b14_00424A40(); virtual void b15_00424A40(); virtual void b16_00424A40(); virtual void b17_00424A40(); virtual void b18_00424A40(); virtual void b19_00424A40(); virtual void M84(unsigned v);
    virtual void c0_00424A40(); virtual void c1_00424A40(); virtual void c2_00424A40(); virtual void c3_00424A40(); virtual void M98(int v); };
struct G152R_00424A40_00424A40 { char p[8]; G152O_00424A40_00424A40 *o; bool on;
    bool Has(unsigned id); };
#pragma code_seg(".text$00424A40")
bool G152R_00424A40_00424A40::Has(unsigned id)
{
    bool r = false;
    if (on)
    {
        o->M84(id);
        o->M98(-2);
        if (o->M30(-1) == 3 || o->M30(-1) == 4)
        {
            r = true;
        }
        else
        {
            r = false;
        }
        o->M2C(1);
    }
    return r;
}
#pragma code_seg()
