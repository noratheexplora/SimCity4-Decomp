struct G177_Strm_006AE620 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void M14(unsigned char a);
    virtual void v6();
    virtual void M1c(int a);
    virtual void M20(int a);
    virtual void M24(int a);
    virtual void v10(); virtual void v11();
    virtual void M30(int a);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual unsigned char M48();
};
struct G177_Nd_006AE620 { G177_Nd_006AE620 *next, *prev; int a, b, c; };
struct G177_Lst_006AE620 {
    G177_Nd_006AE620 *head;
    unsigned size() const
    {
        unsigned n = 0;
        for (G177_Nd_006AE620 *p = head->next; p != head; p = p->next) n++;
        return n;
    }
};
struct G177_F_006AE620 {
    char pad[0x50];
    int f50, f54;
    unsigned char f58;
    int f5c;
    char pad2[0x74 - 0x60];
    G177_Lst_006AE620 l;
    bool Write(G177_Strm_006AE620 *s);
};
void __cdecl G177_Sub_005D99A0(G177_Strm_006AE620 *s, int v);
#pragma code_seg(".text$006AE620")
bool G177_F_006AE620::Write(G177_Strm_006AE620 *s)
{
    s->M1c(2);
    G177_Sub_005D99A0(s, f50);
    G177_Sub_005D99A0(s, f54);
    s->M30(f5c);
    s->M14(f58);
    s->M24(l.size());
    for (G177_Nd_006AE620 *p = l.head->next; p != l.head; p = p->next) {
        s->M20(p->a);
        s->M20(p->b);
        s->M20(p->c);
    }
    return !s->M48();
}
#pragma code_seg()
