//@@block 006BB8F0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void __cdecl rz_free859_006BB8F0(void*);
extern "C" void __cdecl del_arr859_006BB8F0(void*);
extern "C" char VT859_a86364_006BB8F0[];
struct CellMap859_006BB8F0 {
  void* vt; unsigned w; unsigned h; int x; unsigned char** data;
  CellMap859_006BB8F0& assign(const CellMap859_006BB8F0& o);
  __forceinline ~CellMap859_006BB8F0() {
    vt = VT859_a86364_006BB8F0;
    if (data) { for (unsigned i = 0; i < w; i++) del_arr859_006BB8F0(data[i]); del_arr859_006BB8F0(data); }
  }
};
struct Rect859_006BB8F0 { int a, b, c, d; };
struct ZoneMap859_006BB8F0 : Rect859_006BB8F0 {
  CellMap859_006BB8F0 m;
  __forceinline ZoneMap859_006BB8F0(const ZoneMap859_006BB8F0& o) : Rect859_006BB8F0(o) { m.vt = VT859_a86364_006BB8F0; m.w = 0; m.h = 0; m.data = 0; m.assign(o.m); }
  void f6baee0(int);
};
struct UVec859_006BB8F0 {
  unsigned* b; unsigned* e; unsigned* c;
  __forceinline UVec859_006BB8F0() { b = 0; e = 0; c = 0; }
  __forceinline ~UVec859_006BB8F0() { if (b) rz_free859_006BB8F0(b); }
};
struct Mgr859_006BB8F0 { V16 V16 V4 V4 V1 virtual void GetA(ZoneMap859_006BB8F0*, UVec859_006BB8F0*); virtual void GetB(unsigned, UVec859_006BB8F0*); };
extern Mgr859_006BB8F0* g859_b43da8_006BB8F0;
extern unsigned g859_ab15e0_006BB8F0[12];
struct Zone859_006BB8F0 { char p[0xc]; ZoneMap859_006BB8F0* zm; bool Fn(); };
#pragma code_seg(".text$006BB8F0")
bool Zone859_006BB8F0::Fn()
{
  Mgr859_006BB8F0* mgr = g859_b43da8_006BB8F0;
  ZoneMap859_006BB8F0 z(*zm);
  z.f6baee0(0);
  UVec859_006BB8F0 v1;
  UVec859_006BB8F0 v2;
  mgr->GetA(&z, &v1);
  int n = v1.e - v1.b;
  for (int k = 0; k < 12; k++) {
    mgr->GetB(g859_ab15e0_006BB8F0[k], &v2);
    unsigned cnt = v2.e - v2.b;
    for (int i = 0; i < n; i++) {
      unsigned idx = v1.b[i];
      if (idx < cnt && v2.b[idx] != 0) return true;
    }
  }
  return false;
}
#pragma code_seg()







