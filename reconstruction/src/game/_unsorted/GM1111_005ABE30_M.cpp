//@@block 005ABE30
struct G155T_005ABE30 { void *p; char rest[0x68]; G155T_005ABE30 *C5997b0(); };
struct G155Vec_005ABE30 { char *b; void Resize(unsigned n, G155T_005ABE30 *t); };
struct G155S_005ABE30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Read(unsigned *out); };
void __cdecl G155Free_0090CF63(void *p);
void __cdecl G155F_005AB690(G155S_005ABE30 *s, void *e);
#pragma code_seg(".text$005ABE30")
G155S_005ABE30 *__cdecl G155_005ABE30(G155S_005ABE30 *s, G155Vec_005ABE30 *v)
{
    unsigned cnt;
    G155S_005ABE30 *st = s;
    st->Read(&cnt);
    unsigned n = cnt;
    {
        G155T_005ABE30 t;
        v->Resize(n, t.C5997b0());
        if (t.p) G155Free_0090CF63(t.p);
    }
    unsigned i = 0;
    if (cnt > 0) {
        int off = 0;
        do {
            G155F_005AB690(st, v->b + off);
            ++i;
            off += 0x6c;
        } while (i < cnt);
    }
    return st;
}
#pragma code_seg()






