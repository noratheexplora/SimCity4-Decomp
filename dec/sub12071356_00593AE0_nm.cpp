struct G163_E_00593AE0 { void Set_005BFF80(void *d); virtual void v0(); virtual void AddRef(); int pad[5]; int a, b, c; };
struct G163_K_00593AE0 { unsigned a, b; };
struct G163_H_00593AE0 { int Has_0058EF90(G163_K_00593AE0 *k); };
struct G163_S_00593AE0 {
    char pad[0xac];
    char *descs;
    char pad2[0xd00 - 0xb0];
    G163_H_00593AE0 h;
    int Find_0058F2E0(unsigned a, unsigned b);
    G163_E_00593AE0 *New_00590A60();
    void Act_005921B0();
    bool Create(unsigned a, unsigned b, G163_E_00593AE0 **out);
};
#pragma code_seg(".text$00593AE0")
bool G163_S_00593AE0::Create(unsigned a, unsigned b, G163_E_00593AE0 **out)
{
    if (out == 0) return false;
    int idx = Find_0058F2E0(a, b);
    if (idx < 0) {
        G163_K_00593AE0 k;
        k.a = a;
        k.b = b;
        if (!h.Has_0058EF90(&k)) return false;
    }
    G163_E_00593AE0 *e = New_00590A60();
    e->a = a;
    e->b = b;
    e->c = idx;
    if (idx >= 0) {
        e->Set_005BFF80(descs + idx * 0x38);
        Act_005921B0();
    }
    *out = e;
    e->AddRef();
    return true;
}
#pragma code_seg()
// submitted: v4-a; model claude-opus-5-5
// fixes-bug: best draft stores p2 into k.a and e->a (orig: k={p1,p2}, e->a=p1, e->b=p2)
// improves: 00593AE0
