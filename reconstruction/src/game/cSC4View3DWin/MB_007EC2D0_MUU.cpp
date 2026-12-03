//@@block 007EC2D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IW_007EC2D0_007EC2D0 { V1 V1 virtual void Release(); V1 virtual bool f10(int a); virtual void f14(int a, int b); };
struct Ref_007EC2D0_007EC2D0 {
    IW_007EC2D0_007EC2D0* p;
    __forceinline Ref_007EC2D0_007EC2D0() { p = 0; }
    __forceinline ~Ref_007EC2D0_007EC2D0() { if (p) p->Release(); }
    void** PP();
};
struct Win { V16 V16 V4 V1 virtual bool f94(unsigned id, int a, void* out); };
struct TT_007EC2D0_007EC2D0 { V1 V1 V1 virtual bool fc(int a); };
struct GG_007EC2D0_007EC2D0 { V16 V4 V1 V1 virtual bool f58(); };
struct UU_007EC2D0_007EC2D0 { V4 V1 virtual void f14(); };
extern GG_007EC2D0_007EC2D0* g_gg_007EC2D0_007EC2D0;
char SetBtn_007EC2D0_007EC2D0(Win* w, int id, int a);
struct View_007EC2D0_007EC2D0 {
    V16 V16 V16 V4 V4 V1 V1 V1 virtual void fec_007EC2D0_007EC2D0();
    char pad0[0x10];
    TT_007EC2D0_007EC2D0* m14;
    char pad1[0x125 - 0x18];
    char m125;
    char pad2[0x18c - 0x126];
    Win* m18c;
    char pad3[0x1f4 - 0x190];
    int m1f4;
    char pad4[0x2d4 - 0x1f8];
    char m2d4; char m2d5; char m2d6; char pad5;
    int pad6;
    UU_007EC2D0_007EC2D0* m2dc;
    bool Estab_007EC2D0_007EC2D0();
    void Hide_007EC2D0_007EC2D0(int p);
    void Show(int p);
    void Cmd(unsigned cmd);
};
#pragma code_seg(".text$007EC2D0")
void View_007EC2D0_007EC2D0::Cmd(unsigned cmd)
{
    switch (cmd)
    {
        case 0x6a935c34:
        case 0x6a935ca4:
        case 0x6a935ca8:
        case 0x6a935cab:
        {
            bool shown = false;
            int panel = -1;
            if (cmd == 0x6a935c34)
            {
                Ref_007EC2D0_007EC2D0 r;
                panel = 0;
                if (m18c->f94(0x2988bc85, 0x8810, &r))
                {
                    shown = r.p->f10(1);
                }
                bool all = m14->fc(0x10) && m14->fc(0x11) && m14->fc(0x12);
                if (!m125 || !all)
                {
                    panel = g_gg_007EC2D0_007EC2D0->f58() ? 4 : 0;
                }
            }
            else
            {
                if (cmd == 0x6a935ca4)
                {
                    Ref_007EC2D0_007EC2D0 r;
                    if (m18c->f94(0xc988bc79, 0x8810, &r))
                    {
                        shown = r.p->f10(1);
                        if (shown && !g_gg_007EC2D0_007EC2D0->f58() && !Estab_007EC2D0_007EC2D0())
                        {
                            r.p->f14(1, 0);
                            return;
                        }
                    }
                    panel = 1;
                }
                else
                {
                    if (cmd == 0x6a935ca8)
                    {
                        Ref_007EC2D0_007EC2D0 r;
                        if (m18c->f94(0x4988bc6a, 0x8810, &r))
                        {
                            shown = r.p->f10(1);
                        }
                        panel = 2;
                    }
                    else
                    {
                        if (cmd == 0x6a935cab)
                        {
                            Ref_007EC2D0_007EC2D0 r;
                            if (m18c->f94(0x8988bc94, 0x8810, r.PP()))
                            {
                                shown = r.p->f10(1);
                            }
                            panel = 3;
                        }
                    }
                }
            }
            fec_007EC2D0_007EC2D0();
            if (shown)
            {
                int id = -1;
                if (m1f4 != -1)
                {
                    Hide_007EC2D0_007EC2D0(m1f4);
                    switch (m1f4)
                    {
                        case 0:
                        case 4:
                        id = 0x2988bc85;
                        break;
                        case 1:
                        id = 0xc988bc79;
                        break;
                        case 2:
                        id = 0x4988bc6a;
                        break;
                        case 3:
                        id = 0x8988bc94;
                        break;
                    }
                    SetBtn_007EC2D0_007EC2D0(m18c, id, 0);
                }
                m1f4 = panel;
                Show(panel);
            }
            else
            {
                if (panel == m1f4)
                {
                    m1f4 = -1;
                    Hide_007EC2D0_007EC2D0(panel);
                }
            }
            if (m2d5 || m2d4 || m2d6)
            {
                m2dc->f14();
            }
            break;
        }
    }
}
#pragma code_seg()
