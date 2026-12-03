struct G113B_004E1DA0 { virtual void s0(); virtual void AddRef(); virtual void Release();
  bool Load(void *a); };
struct G113R_004E1DA0 { G113B_004E1DA0 *Ctor(); };
G113R_004E1DA0 *__cdecl G113N_004E1DA0(int n);
struct G113S_004E1DA0 { bool Use(G113B_004E1DA0 *b); bool M(void *a); };
#pragma code_seg(".text$004E1DA0")
bool G113S_004E1DA0::M(void *a)
{
    G113R_004E1DA0 *r = G113N_004E1DA0(0x24);
    G113B_004E1DA0 *b = r ? r->Ctor() : 0;
    if (b) b->AddRef();
    if (!b->Load(a)) {
        if (b) b->Release();
        return false;
    }
    bool res = Use(b);
    if (b) b->Release();
    return res;
}
#pragma code_seg()
