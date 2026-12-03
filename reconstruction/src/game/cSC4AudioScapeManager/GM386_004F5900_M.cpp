struct G_004F5900 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void V11(unsigned key, void *val, int x, int y, int z);
};
extern G_004F5900 *DAT_00b21aec;
struct Nd_004F5900 { Nd_004F5900 *next; Nd_004F5900 *prev; void *val; };
struct S_004F5900 {
    float x, y, z; char pad[0x28 - 0xc]; Nd_004F5900 *head;
    void F();
};
#pragma code_seg(".text$004F5900")
void S_004F5900::F()
{
    Nd_004F5900 *h = head;
    for (Nd_004F5900 *n = h->next; n != h; n = n->next) {
        G_004F5900 *g = DAT_00b21aec;
        if (g)
            g->V11(0xca45190f, n->val, (int)x, (int)y, (int)z);
    }
}
#pragma code_seg()
