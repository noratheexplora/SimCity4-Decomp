//@@block 005BFD70
#define WP_(a,b) a##b
#define WP(a,b) WP_(a,b)
#define W1 virtual void WP(wslot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct Q5B_Msg_005BFD70 {
    virtual int q0_005BFD70(); virtual void AddRef(); virtual void Release();
    W1 W1
    virtual void f5(int);
    W4 W1
    virtual void f11(int);
};
struct Q5B_Mgr_005BFD70 { W4 virtual void f4(Q5B_Msg_005BFD70 *, int); };
struct Q5B_Ob_005BFD70 { W1 W1 virtual char f2(); };
struct Q5B_C_005BFD70 { Q5B_Msg_005BFD70 *FUN_009134d6(); };
void *FUN_009133da_005BFD70(int);
extern Q5B_Mgr_005BFD70 *DAT_00b43ccc_005BFD70_005BFD70;
struct Q5B_E_005BFD70 { char p[0x38]; Q5B_Ob_005BFD70 *ob; char q[4]; unsigned fl; bool Skip() const { return (fl >> 2) & 1; } };
struct Q5B_005BFD70 {
    virtual void q0_005BFD70(); virtual void q1_005BFD70(); virtual void q2_005BFD70(); virtual void q3_005BFD70();
    virtual void f4(int);
    char p0[0x1c];
    int i20;
    char b24;
    char b25;
    char p1[2];
    unsigned f28;
    int i2c;
    int i30;
    char p2[0x114 - 0x34];
    Q5B_E_005BFD70 *begin;
    Q5B_E_005BFD70 *end;
    bool Bit(int n) const { return (f28 >> n) & 1; }
    char F();
};
#pragma code_seg(".text$005BFD70")
char Q5B_005BFD70::F()
{
    if (!b24 || i20 < 0)
        return 1;
    if (Bit(1))
        return 0;
    for (Q5B_E_005BFD70 *e = begin; e != end; e++)
    {
        if (!e->Skip())
        {
            if (e->ob->f2())
                return 0;
        }
    }
    if (Bit(7))
    {
        if (!b25)
            return 0;
    }
    f4(1);
    if (i2c)
    {
        Q5B_Mgr_005BFD70 *m = DAT_00b43ccc_005BFD70_005BFD70;
        if (m)
        {
            Q5B_Msg_005BFD70 *msg;
            void *mem = FUN_009133da_005BFD70(0x2c);
            if (mem)
                msg = ((Q5B_C_005BFD70 *)mem)->FUN_009134d6();
            else
                msg = 0;
            if (msg)
                msg->AddRef();
            msg->f5(i2c);
            msg->f11(i30);
            m->f4(msg, 0);
            msg->Release();
        }
    }
    return 1;
}
#pragma code_seg()
