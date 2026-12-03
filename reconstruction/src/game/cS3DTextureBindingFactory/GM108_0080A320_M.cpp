struct G108E_0080A320 { void *b; int pad; char used; };
struct G108B_0080A320 { void Touch(); };
struct G108C_0080A320 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Bind(G108B_0080A320 *b, unsigned key);
    G108E_0080A320 *Find(unsigned key);
    G108E_0080A320 *Create(unsigned key);
    bool GetBinding(unsigned key, G108B_0080A320 **out);
};
#pragma code_seg(".text$0080A320")
bool G108C_0080A320::GetBinding(unsigned key, G108B_0080A320 **out)
{
    G108E_0080A320 *e = Find(key);
    if (!e) e = Create(key);
    if (e) {
        G108B_0080A320 *b = (G108B_0080A320 *)e->b;
        e->used = 1;
        if (b) {
            Bind(b, key);
            b->Touch();
            *out = b;
            return true;
        }
    }
    *out = 0;
    return false;
}
#pragma code_seg()
