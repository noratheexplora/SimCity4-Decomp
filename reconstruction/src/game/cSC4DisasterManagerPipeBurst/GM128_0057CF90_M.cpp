struct G128I_0057CF90 { virtual bool QI(unsigned iid, void **out); };
struct G128R_0057CF90 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G128D_0057CF90 : G128R_0057CF90 {
  char pad[4];
  bool Init_0057C880(void *x);
  G128D_0057CF90 *Ctor_0057CED0();
};
struct G128S_0057CF90 { int pad; char p2[4]; int a; };
void *__cdecl Alloc_005E55E0(unsigned n);
struct G128M_0057CF90 {
  void *Create(G128I_0057CF90 *src);
};
#pragma code_seg(".text$0057CF90")
void *G128M_0057CF90::Create(G128I_0057CF90 *src)
{
    void *t = Alloc_005E55E0(0x38);
    G128D_0057CF90 *d = t ? ((G128D_0057CF90 *)t)->Ctor_0057CED0() : 0;
    d->AddRef();
    void *o;
    src->QI(0x49c05b9f, &o);
    bool ok = d->Init_0057C880(o);
    d->Release();
    if (!ok) d = 0;
    ((G128R_0057CF90 *)o)->Release();
    return d ? (char *)d + 8 : 0;
}
#pragma code_seg()
