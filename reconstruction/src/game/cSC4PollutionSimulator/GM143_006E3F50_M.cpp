struct G143S_006E3F50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12();
    virtual void Set(unsigned id, unsigned v, int x);
};
struct G143I_006E3F50 {
    virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5();
    virtual G143S_006E3F50 *Get();
};
struct G143N_006E3F50 { G143N_006E3F50 *next; G143N_006E3F50 *prev; G143I_006E3F50 *item; };
bool __cdecl G143Q_005FD480(G143S_006E3F50 *s, unsigned id, unsigned *out);
struct G143_006E3F50 {
    char pad[0x70]; G143N_006E3F50 *head;
    void F();
};
#pragma code_seg(".text$006E3F50")
void G143_006E3F50::F()
{
    G143N_006E3F50 *h = head;
    for (G143N_006E3F50 *n = h->next; n != h; n = n->next) {
        G143S_006E3F50 *s = n->item->Get();
        unsigned a, b, c;
        if (G143Q_005FD480(s, 0x8fd1613, &b) && G143Q_005FD480(s, 0x48ebd0b1, &c) && G143Q_005FD480(s, 0x88ecf76c, &a)) {
            s->Set(0x27812852, a * b / c, 0);
        }
    }
}
#pragma code_seg()
