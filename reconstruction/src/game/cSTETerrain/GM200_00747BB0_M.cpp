#define Q10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct G200N_00747BB0 { int c0; G200N_00747BB0 *parent, *left, *right; int pad[1]; int f14; char pad2[0x74 - 0x18]; int f74; int f78; };
struct G200T_00747BB0 {
    G200N_00747BB0 *header; unsigned count;
    void Erase_00743990(G200N_00747BB0 *n);
    void clear() {
        if (count != 0) {
            Erase_00743990(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct G200M_00747BB0 {
    G200N_00747BB0 *header; unsigned count;
    void Find_00497520(G200N_00747BB0 **out, unsigned *key);
};
struct G200Svc_00747BB0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void Post(unsigned id, int a, int b, int c, int d); };
struct G200W_00747BB0 { void End_0073EBA0(unsigned a, unsigned b); };
extern G200M_00747BB0 DAT_00b4bd58;
extern G200Svc_00747BB0 *DAT_00b43cb8;
struct G200_00747BB0 {
    Q10(a) Q10(b) Q10(c) Q10(d) Q10(e) Q10(f) Q10(g) Q10(h) virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); virtual void i5(); virtual void i6(); virtual void i7();
    virtual void Hook();
    char pad[0x20]; G200W_00747BB0 *w;
    char pad2[0x1d4 - 0x28]; G200T_00747BB0 tree;
    void EndBrushScrub(unsigned p1, unsigned p2);
};
#pragma code_seg(".text$00747BB0")
void G200_00747BB0::EndBrushScrub(unsigned p1, unsigned p2)
{
    if (tree.count != 0)
        tree.clear();
    G200N_00747BB0 *it;
    DAT_00b4bd58.Find_00497520(&it, &p1);
    G200N_00747BB0 *n = it;
    if (n != DAT_00b4bd58.header) {
        G200Svc_00747BB0 *s = DAT_00b43cb8;
        if (s) {
            s->AddRef();
            if (n->f74) s->Post(0x6a451908, n->f14, 0, 0, 0);
            if (n->f78) s->Post(0xea451903, n->f78, n->f14 + 1, 0, 0);
            s->Release();
        }
    }
    w->End_0073EBA0(p1, p2);
    Hook();
}
#pragma code_seg()
