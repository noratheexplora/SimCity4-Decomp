//@@block 007D47E0
#define VZP_(a,b) a##b
#define VZP(a,b) VZP_(a,b)
#define VZ1 virtual void VZP(vz972_,__COUNTER__)();
#define VZ4 VZ1 VZ1 VZ1 VZ1
#define VZ16 VZ4 VZ4 VZ4 VZ4
struct D3x972_007D47E0 { VZ16 virtual void f16(int); VZ4 virtual void f21(int, int); VZ4 VZ1 VZ1 virtual void f28(int, int, int); VZ16 virtual void f45(int); VZ4 VZ1 virtual void f51(int); virtual void f52(int); virtual void f53(void *, int, int, int); VZ4 virtual void f58(int, int); };
struct St972f_007D47E0 { int m0; int m4; char p8[0x1a]; short m22; char m24; char p25[0x43]; int m68; int m6c; int m70; int m74; int m78; int m7c; char p80[0xc]; char m8c; char p8d[3]; char m90[0x40]; };
struct DC972f_007D47E0 {
    char p0[0x30]; D3x972_007D47E0 *m30; char p34[0x4c]; unsigned m80; char p84[0x5c]; St972f_007D47E0 *me0;
    void FUN_007d41e0_007D47E0(int, int, int);
    void FUN_007d4280_007D47E0(int, int, int);
    void FUN_007d4180_007D47E0(int, int);
    void FUN_007d4420_007D47E0(int);
    void FUN_007d4010_007D47E0(char);
    void FUN_007d47e0();
};
#pragma code_seg(".text$007D47E0")
void DC972f_007D47E0::FUN_007d47e0()
{
    if (m80 & 0x10000000)
    {
        int v = me0->m68;
        m30->f58(v, 0);
        me0->m0 = v;
        v = me0->m6c;
        if (me0->m4 != v)
        {
            m30->f51(0);
            m30->f52(v);
        }
        me0->m4 = v;
        FUN_007d41e0_007D47E0(me0->m70, me0->m74, 0);
        FUN_007d4280_007D47E0(me0->m7c, me0->m78, 0);
        if (me0->m8c)
        {
            char *tex = me0->m90;
            FUN_007d4180_007D47E0(0x10, 0);
            m30->f51(0);
            m30->f53(tex, 4, 2, 1);
            me0->m24 = 1;
        }
        else
        {
            FUN_007d4420_007D47E0(0);
        }
        if ((m80 & 0x380) != 0x100)
        {
            m80 = m80 & 0xfffffd7f | 0x100;
            m30->f16(2);
        }
        if (m80 & 8)
        {
            m30->f45(0);
            m80 &= 0xfffffff7;
        }
        unsigned f = m80;
        char blend = (char)(f >> 4) & 1;
        switch (f >> 29)
        {
        case 2:
            me0->m22 = 1;
            if (m80 & 0xe000000)
            {
                m80 &= 0xf1ffffff;
                m30->f51(0);
                m30->f28(0, 0, 0);
            }
            blend = 1;
            if ((m80 & 0x1e000) != 0x8000 || (m80 & 0x1e0000) != 0xa0000)
            {
                m80 = m80 & 0xffea9fff | 0xa8000;
                m30->f21(4, 5);
            }
            break;
        case 1:
            blend = 1;
            if ((m80 & 0x1e000) != 0 || (m80 & 0x1e0000) != 0x40000)
            {
                m80 = m80 & 0xffe41fff | 0x40000;
                m30->f21(0, 2);
            }
            break;
        case 0:
            me0->m22 = 1;
            if (m80 & 0xe000000)
            {
                m80 &= 0xf1ffffff;
                m30->f51(0);
                m30->f28(0, 0, 0);
            }
            blend = 0;
            break;
        }
        FUN_007d4010_007D47E0(blend);
    }
}
#pragma code_seg()







// submitted: wave27-a; model claude-opus-5-5
