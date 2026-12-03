typedef bool (__cdecl *Cb)(void *p, void *ctx);
struct Prop_005FEF00 { virtual void p0(); virtual void p1(); virtual void Release(); virtual unsigned Id(); };
struct It_005FEF00 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(); virtual void c10(); virtual void c11(); virtual bool Next(unsigned id, Prop_005FEF00 **out); };
struct Cn_005FEF00 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual bool Begin(It_005FEF00 **out); };
struct Ow_005FEF00 { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual Cn_005FEF00 *GetCn(); };
struct Ent_005FEF00 { unsigned key; void *val; };
struct H_005FEF00 {
    char pad[8];
    Ent_005FEF00 *b, *e; char pad2[8];
    Ow_005FEF00 *ow;
    void Sub_005FDA80(Cb a, Cb b, void *ctx);
    void F(Cb a, Cb b2, void *ctx);
};
#pragma code_seg(".text$005FEF00")
void H_005FEF00::F(Cb a, Cb b2, void *ctx)
{
    Sub_005FDA80(a, b2, ctx);
    Ow_005FEF00 *w = ow;
    if (w) {
        It_005FEF00 *it;
        if (w->GetCn()->Begin(&it)) {
            Prop_005FEF00 *p;
            while (it->Next(0x452160ec, &p)) {
                unsigned id = p->Id();
                Ent_005FEF00 *f = b;
                int n = e - b;
                while (n > 0) {
                    int h = n >> 1;
                    if (f[h].key < id) { f = f + h + 1; n = n - h - 1; }
                    else n = h;
                }
                if (f == e || f->key != id) {
                    if (a(p, ctx))
                        b2(p, ctx);
                }
                p->Release();
            }
            it->Release();
        }
    }
}
#pragma code_seg()
