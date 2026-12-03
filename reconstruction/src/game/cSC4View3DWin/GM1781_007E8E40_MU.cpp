//@@block 007E8E40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pt_7E_007E8E40 { long x, y; };
struct B2_7E_007E8E40 { V64 V4 V1 virtual void f114(); virtual void f118(); virtual bool f11c(); V16 V4 virtual void f170(); };
struct W_7E_007E8E40 {
    V4 V1 V1 virtual void f18(void*); V1 virtual void f20(void*); V1 V1 V1 virtual void f30(int); V1 V1 virtual void f3c(Pt_7E_007E8E40*);
    B2_7E_007E8E40 b;
};
struct ENode_7E_007E8E40 { ENode_7E_007E8E40* next; ENode_7E_007E8E40* prev; int d0, d1; char a[0x14]; char b[0x14]; int n; };
struct IPick_7E_007E8E40 { V16 V16 V1 V1 virtual void f88(void*, long*, long*); };
struct View_7E_007E8E40 {
    char pad[0xc];
    char m0c[4];
    IPick_7E_007E8E40* m10;
    char pad2[0x3d8 - 0x14];
    W_7E_007E8E40* m3d8;
    ENode_7E_007E8E40* m3dc;
    int m3e0;
    void FUN_007e8e40();
};
#pragma code_seg(".text$007E8E40")
void View_7E_007E8E40::FUN_007e8e40()
{
    ENode_7E_007E8E40* n = m3dc->next;
    if (n == m3dc) {
        m3d8->b.f118();
        m3d8->b.f170();
        return;
    }
    m3d8->f18(n->a);
    m3d8->f20(n->b);
    switch (n->n) {
    case 1:
        m3d8->f30(m3e0);
        break;
    default:
        m3d8->f30(0);
        break;
    }
    if (!m3d8->b.f11c()) {
        long x, y;
        m10->f88(m0c, &x, &y);
        W_7E_007E8E40 *w = m3d8;
        Pt_7E_007E8E40 pt;
        pt.x = x;
        pt.y = y;
        w->f3c(&pt);
        m3d8->b.f114();
    }
}
#pragma code_seg()


