struct G130S_0057B800 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *V3(); };
struct G130L_0057B800 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void *V11(); };
struct G130I_0057B800 {
    virtual void v0(); virtual void V1();
    int pad;
    G130S_0057B800 sub;
    G130I_0057B800 *Ctor_0057AD90();
};
struct G130N_0057B800 { G130N_0057B800 *next; };
struct G130C_0057B800 {
    int a[5];
    G130N_0057B800 *head;
    int b[3];
    G130L_0057B800 lst;
    void *Get_0057B800();
};
void *__cdecl G130New_005E55E0(unsigned n);
#pragma code_seg(".text$0057B800")
void *G130C_0057B800::Get_0057B800()
{
    if (head->next == head) {
        G130I_0057B800 *p = (G130I_0057B800 *)G130New_005E55E0(0x100);
        if (p) p = p->Ctor_0057AD90(); else p = 0;
        p->sub.V3();
        p->V1();
        return &p->sub;
    }
    return lst.V11();
}
#pragma code_seg()
