struct G223_Strm_0057D810 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void M1c(int a);
    virtual void M20(int a);
    virtual void M24(int a);
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual unsigned char M48();
};
struct G223_Obj_0057D810 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int M14(); };
struct G223_N_0057D810 { G223_N_0057D810 *next; int f4; G223_Obj_0057D810 *o; int fc, f10, f14, f18; };
struct G223_R_0057D810 {
    char pad[0x10];
    G223_N_0057D810 *head; char pad2[8];
    int f1c; int pad3; char f24[0x18]; int f3c;
    bool Write(G223_Strm_0057D810 *s);
};
void __cdecl G223_A_0057D810(G223_Strm_0057D810 *s, void *p);
void __cdecl G223_B_0057D810(G223_Strm_0057D810 *s, int v);
#pragma code_seg(".text$0057D810")
bool G223_R_0057D810::Write(G223_Strm_0057D810 *s)
{
    s->M1c(2);
    s->M24(f1c);
    G223_A_0057D810(s, f24);
    s->M24(f3c);
    int n = 0;
    for (G223_N_0057D810 *p = head->next; p != head; p = p->next) n++;
    s->M24(n);
    G223_N_0057D810 *h = head;
    for (G223_N_0057D810 *p = h->next; p != h; ) {
        G223_N_0057D810 *q = p;
        p = p->next;
        G223_B_0057D810(s, q->o->M14());
        s->M20(q->fc);
        s->M20(q->f10);
        s->M20(q->f14);
        G223_B_0057D810(s, q->f18);
    }
    return !s->M48();
}
#pragma code_seg()
