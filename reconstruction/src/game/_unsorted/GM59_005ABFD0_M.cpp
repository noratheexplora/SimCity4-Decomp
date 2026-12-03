struct G59S_St_005ABFD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void R(void *p); };
struct G59S_005ABFD0 { unsigned a; int b; int c[3]; int x[3]; int d; int pad[2]; int y[1]; void F005ABFD0(G59S_St_005ABFD0 *s); };
void __cdecl G59S_5abe30(G59S_St_005ABFD0 *s, void *p);
void __cdecl G59S_5abec0(G59S_St_005ABFD0 *s, void *p);
void __cdecl G59S_5811f0(G59S_St_005ABFD0 *s, void *p);
#pragma code_seg(".text$005ABFD0")
void G59S_005ABFD0::F005ABFD0(G59S_St_005ABFD0 *s)
{
    unsigned v;
    s->R(&v);
    a = v & 0x1ff;
    s->R(&b);
    G59S_5abe30(s, c);
    G59S_5abec0(s, x);
    G59S_5811f0(s, y);
    d = 0;
}
#pragma code_seg()
