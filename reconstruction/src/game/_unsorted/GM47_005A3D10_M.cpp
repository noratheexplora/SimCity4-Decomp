struct G47R_005A3D10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); virtual void Release(); };
#pragma code_seg(".text$005A3D10")
void G47F_005A3D10(G47R_005A3D10 **first, G47R_005A3D10 **last, G47R_005A3D10 **src)
{
  for (; first != last; first++) {
    if (src != first) {
      G47R_005A3D10 *n = *src;
      G47R_005A3D10 *old = *first;
      if (n != old) {
        if (n) n->AddRef();
        *first = n;
        if (old) old->Release();
      }
    }
  }
}
#pragma code_seg()
