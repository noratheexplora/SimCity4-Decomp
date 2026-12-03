struct G128P_005E91C0 { virtual void v0(); virtual void AddRef(); virtual void Release(); G128P_005E91C0 *Ctor_005EC370(); };
void *__cdecl Alloc_005EBDF0(unsigned n);
struct G128S_005E91C0 {
  G128P_005E91C0 *p;
  void Set(G128P_005E91C0 *n) {
    G128P_005E91C0 *old = p;
    if (n != old) {
        if (n) n->AddRef();
        p = n;
        if (old) old->Release();
    }
  }
};
struct G128O_005E91C0 {
  char pad[0x30]; G128S_005E91C0 obj;
  G128P_005E91C0 *Get();
};
#pragma code_seg(".text$005E91C0")
G128P_005E91C0 *G128O_005E91C0::Get()
{
    if (!obj.p) {
        G128P_005E91C0 *t = (G128P_005E91C0 *)Alloc_005EBDF0(0x30);
        G128P_005E91C0 *p = t ? t->Ctor_005EC370() : 0;
        obj.Set(p);
    }
    return obj.p;
}
#pragma code_seg()
