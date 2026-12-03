//@@block 0041D710
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct C_41D7_0041D710 { V64 V4 virtual void F68(int, int); };
struct W_41D7_0041D710 { V16 V16 V1 V1 V1 virtual C_41D7_0041D710* F35(unsigned); };
struct M_41D7_0041D710 { V4 V4 V1 V1 V1 virtual W_41D7_0041D710* F11(); };
struct L_41D7_0041D710 { V1 V1 V1 virtual M_41D7_0041D710* F3(); };
struct E_41D7_0041D710 { V4 V1 V1 virtual void F6(int); };
extern unsigned DAT_00a83508_0041D710[7];
struct T_41D7_0041D710 { char p[0x10]; unsigned m10; unsigned m14; L_41D7_0041D710* m18; char p1c[0x38 - 0x1c]; E_41D7_0041D710* m38[7]; char p54[2]; char m56; void F(); };
#pragma code_seg(".text$0041D710")
void T_41D7_0041D710::F()
{
    W_41D7_0041D710* w = m18->F3()->F11();
    C_41D7_0041D710* c;
    if ((c = w->F35(0x6a15c767)) != 0) c->F68(1, 0);
    if ((c = w->F35(0x2a1d96b1)) != 0) c->F68(1, 0);
    if ((c = w->F35(0xaa15ef06)) != 0) c->F68(1, 0);
    if (m14 < 7) {
        unsigned i;
        for (i = 0; i < 7; i++)
            if (DAT_00a83508_0041D710[i] == m10) break;
        if (i < 7) {
            E_41D7_0041D710* e = m38[i];
            if (e) e->F6(0);
        }
    } else {
        E_41D7_0041D710** p = m38;
        for (int k = 7; k; k--, p++)
            if (*p) (*p)->F6(0);
    }
    m56 = 0;
}
#pragma code_seg()



