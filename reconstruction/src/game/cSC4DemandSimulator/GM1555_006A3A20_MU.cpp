//@@block 006A3A20
#include <map>
#include <vector>
struct I6A3_006A3A20 {
    virtual void s0_006A3A20(); virtual void s1(); virtual void Release(); virtual void s3_006A3A20();
    virtual void Shutdown(); virtual void s5_006A3A20(); virtual void RemoveNotification(void *l, unsigned id); virtual void s7_006A3A20();
    virtual void s8_006A3A20(); virtual void s9_006A3A20(); virtual void s10_006A3A20(); virtual void s11_006A3A20();
    virtual void s12_006A3A20(); virtual void s13_006A3A20(); virtual void s14_006A3A20(); virtual void s15_006A3A20();
    virtual void s16_006A3A20(); virtual void s17_006A3A20(); virtual void s18_006A3A20(); virtual void s19_006A3A20();
    virtual void RemoveListener(void *l); virtual void s21_006A3A20(); virtual void s22_006A3A20(); virtual void s23_006A3A20();
    virtual void s24_006A3A20(); virtual void s25_006A3A20(); virtual void s26_006A3A20(); virtual void s27_006A3A20();
    virtual void s28_006A3A20(); virtual void s29_006A3A20(); virtual void s30_006A3A20(); virtual void s31_006A3A20();
    virtual void s32_006A3A20(); virtual void s33_006A3A20(); virtual void s34_006A3A20(); virtual void s35_006A3A20();
    virtual void s36_006A3A20(); virtual void s37_006A3A20(); virtual void s38_006A3A20(); virtual void s39_006A3A20();
    virtual void s40_006A3A20(); virtual void s41_006A3A20(); virtual void s42_006A3A20(); virtual void s43_006A3A20();
    virtual void s44_006A3A20(); virtual void s45_006A3A20(); virtual void s46_006A3A20(); virtual void s47_006A3A20();
    virtual void s48_006A3A20(); virtual void s49_006A3A20(); virtual I6A3_006A3A20 *GetService();
};
extern I6A3_006A3A20 *g_6A3A20_b43cec_006A3A20;
struct E6A3A_006A3A20 { int a; };
struct E6A3B_006A3A20 { int a; };
void __cdecl Delete_5E5620_006A3A20(void *p);
struct Listener6A3_006A3A20 { void *vt; };
struct Node6A3_006A3A20 { int color; Node6A3_006A3A20 *parent; Node6A3_006A3A20 *left; Node6A3_006A3A20 *right; unsigned long key; I6A3_006A3A20 *val; };
inline Node6A3_006A3A20 *Next6A3_006A3A20(Node6A3_006A3A20 *x)
{
    if (x->right)
    {
        x = x->right;
        while (x->left)
            x = x->left;
    }
    else
    {
        Node6A3_006A3A20 *y = x->parent;
        while (x == y->right)
        {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct Tree6A3_006A3A20 {
    Node6A3_006A3A20 *header;
    unsigned count;
    char cmp;
    void Erase(Node6A3_006A3A20 *x);   // 006A2540
    void clear()
    {
        if (count != 0)
        {
            Erase(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct cSC4DemandSimulator_6A3A20_006A3A20 {
    void *vt;
    Listener6A3_006A3A20 listener;      // +0x04
    char p08[5];
    bool initialized;          // +0x0d
    char p0e[0x18 - 0xe];
    void *buf18;               // +0x18
    std::map<unsigned long, E6A3B_006A3A20> map1c;   // +0x1c
    std::map<unsigned long, E6A3B_006A3A20> map28;   // +0x28
    I6A3_006A3A20 *p34;                 // +0x34
    I6A3_006A3A20 *msg38;               // +0x38
    I6A3_006A3A20 *p3c;                 // +0x3c
    I6A3_006A3A20 *p40;                 // +0x40
    I6A3_006A3A20 *p44;                 // +0x44
    I6A3_006A3A20 *p48;                 // +0x48
    I6A3_006A3A20 *p4c;                 // +0x4c
    Tree6A3_006A3A20 map50;  // +0x50
    char p5c[0xb0 - 0x5c];
    std::vector<int> *vb0;     // +0xb0
    std::vector<int> *vb4;     // +0xb4
    bool Shutdown();
};
#pragma code_seg(".text$006A3A20")
bool cSC4DemandSimulator_6A3A20_006A3A20::Shutdown()
{
    if (initialized)
    {
        initialized = false;
        I6A3_006A3A20 *svc = g_6A3A20_b43cec_006A3A20->GetService();
        if (svc)
            svc->RemoveListener(&listener);
        if (msg38)
        {
            msg38->RemoveNotification(&listener, 0xe8bda2e7);
            msg38->RemoveNotification(&listener, 0x8a0d15da);
            msg38->RemoveNotification(&listener, 0xea0d163e);
            msg38->RemoveNotification(&listener, 0x26c63343);
            msg38->RemoveNotification(&listener, 0xca1b151c);
            msg38->Release();
            msg38 = 0;
        }
        if (p34) { p34->Release(); p34 = 0; }
        if (p3c) { p3c->Release(); p3c = 0; }
        if (p4c) { p4c->Release(); p4c = 0; }
        if (p40) { p40->Release(); p40 = 0; }
        if (p44) { p44->Release(); p44 = 0; }
        if (p48) { p48->Release(); p48 = 0; }
        for (Node6A3_006A3A20 *x = map50.header->left; x != map50.header; )
        {
            I6A3_006A3A20 *o = x->val;
            o->Shutdown();
            o->Release();
            x = Next6A3_006A3A20(x);
        }
        map50.clear();
        if (buf18) { Delete_5E5620_006A3A20(buf18); buf18 = 0; }
        map1c.clear();
        if (vb0) { delete vb0; vb0 = 0; }
        if (vb4) { delete vb4; vb0 = 0; }  // original clears vb0 here (bug kept)
        map28.clear();
    }
    return true;
}
#pragma code_seg()

