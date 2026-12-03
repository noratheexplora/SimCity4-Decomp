//@@block 0057EFD0
struct G130Q_0057EFD0_0057EFD0 { virtual int QI(unsigned iid, void **out); };
struct G130H_0057EFD0_0057EFD0 { void *p; G130H_0057EFD0_0057EFD0() { p = 0; } };
struct G130N_0057EFD0_0057EFD0 { G130N_0057EFD0_0057EFD0 *next; int pad; G130Q_0057EFD0_0057EFD0 *obj; };
struct G130I_0057EFD0_0057EFD0 {
    virtual void v0_0057EFD0(); virtual void V1();
    G130I_0057EFD0_0057EFD0 *Ctor_0057EF20();
    void Init_0057ED10();
};
struct G130C_0057EFD0_0057EFD0 {
    int a[5];
    G130N_0057EFD0_0057EFD0 *head;
    void *Get_0057EFD0();
};
void *__cdecl G130New_005E55E0_0057EFD0(unsigned n);
#pragma code_seg(".text$0057EFD0")
void *G130C_0057EFD0_0057EFD0::Get_0057EFD0()
{
    if (head->next == (G130N_0057EFD0_0057EFD0 *)head) {
        G130I_0057EFD0_0057EFD0 *p = (G130I_0057EFD0_0057EFD0 *)G130New_005E55E0_0057EFD0(0x40);
        if (p) p = p->Ctor_0057EF20(); else p = 0;
        p->Init_0057ED10();
        p->V1();
        return p;
    }
    G130Q_0057EFD0_0057EFD0 *o = (*(G130N_0057EFD0_0057EFD0 * volatile *)&head)->next->obj;
    void *r = 0;
    o->QI(0xebfb0403, &r);
    return r;
}
#pragma code_seg()




