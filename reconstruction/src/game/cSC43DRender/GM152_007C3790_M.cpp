struct G152V3_007C3790 { int x, y, z, w; };
struct G152E_007C3790 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void M18(int v); virtual void a7(); virtual void M20(void *p); };
struct G152Q_007C3790 { char pad[0x10]; int f10; };
struct G152T_007C3790 { bool Fn_005F3390(void *a, G152V3_007C3790 *v, int f); };
struct G152R_007C3790 {
    char pad[0x114]; G152Q_007C3790 *q; char pad2[0x120-0x118]; G152T_007C3790 *t;
    void Fn_007C1B30(void *a, void *b, G152V3_007C3790 *v, int x);
    bool Move(char *p, G152E_007C3790 *e);
};
#pragma code_seg(".text$007C3790")
bool G152R_007C3790::Move(char *p, G152E_007C3790 *e)
{
    G152V3_007C3790 v;
    e->M20(p + 0x1c);
    Fn_007C1B30(p + 0x1c, p + 0x28, &v, q->f10);
    unsigned short fl = *(unsigned short *)(p + 6);
    int f = 0;
    if ((fl & 8) == 0 || (fl & 0x80))
        f = 1;
    bool r = t->Fn_005F3390(p, &v, f);
    if (!r)
        e->M18(0);
    return r;
}
#pragma code_seg()
