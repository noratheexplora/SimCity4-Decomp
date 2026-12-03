struct G95O_00543DF0 { virtual void v0(); virtual void AddRef(); virtual void Rel(); };
struct G95P_00543DF0 { G95O_00543DF0 *m; void Set(G95O_00543DF0 *p) { G95O_00543DF0 *o = m; if (p != o) { if (p) p->AddRef(); m = p; if (o) o->Rel(); } } };
struct G95S_00543DF0 { virtual void d0_0(); virtual void d0_1(); virtual void d0_2(); virtual void d0_3(); virtual void d0_4(); virtual void d0_5(); virtual void d0_6(); virtual void GetW(unsigned short *o); };
struct G95_00543DF0 {
    char pad[0x2d0]; G95P_00543DF0 obj;
    bool Base(G95S_00543DF0 *s);
    bool Read(G95S_00543DF0 *s);
};
void __cdecl G95G_00543DF0(G95S_00543DF0 *s, unsigned id, G95O_00543DF0 **p, int z);
#pragma code_seg(".text$00543DF0")
bool G95_00543DF0::Read(G95S_00543DF0 *s)
{
    unsigned short ver;
    s->GetW(&ver);
    if (ver != 2) return 0;
    bool r = Base(s);
    if (r) {
        G95O_00543DF0 *t = 0;
        G95G_00543DF0(s, 0xa9b40f05, &t, 0);
        obj.Set(t);
    }
    return r;
}
#pragma code_seg()
