struct G170E_Obj_004C74F0 { virtual void o0(); virtual void o1(); virtual void Release(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void Get(int a, int *x, int *y, int *z); };
struct G170E_Svc_004C74F0 { virtual bool QI(unsigned id, void **out); };
extern G170E_Svc_004C74F0 *DAT_00b43d98;
bool __cdecl G170E_Sub4c6bf0(int a, int b, int c);
#pragma code_seg(".text$004C74F0")
bool __cdecl G170E_004C74F0(int a1, int a2, bool flag, int a4)
{
  if (flag) {
    int x, y, z;
    if (DAT_00b43d98->QI(0xc9c00435, (void **)&flag)) {
      (*(G170E_Obj_004C74F0 **)&flag)->Get(a4, &z, &y, &x);
      (*(G170E_Obj_004C74F0 **)&flag)->Release();
      return G170E_Sub4c6bf0(a1, a2, x);
    }
    return false;
  }
  return true;
}
#pragma code_seg()
