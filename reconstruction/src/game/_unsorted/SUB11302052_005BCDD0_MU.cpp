//@@block 005BCDD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct B2Unk_005BCDD0 { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct B2Target_005BCDD0 : B2Unk_005BCDD0 { V4 V1 V1 virtual void Draw(int, void*, float, int); };
struct B2Src_005BCDD0 { V64 V16 V4 V1 virtual B2Unk_005BCDD0* Get(); };
extern B2Src_005BCDD0* DAT_00b43cec_005BCDD0;
struct B2Cam_005BCDD0 { char p[0x38]; int m38; char p2[0xc]; float m48; };
struct B2Obj_005BCDD0 { int p[3]; B2Cam_005BCDD0* mc; char p1[0x30]; bool m40; char pp[3]; char m44[0x10]; float m54; void Update(); };
__forceinline int B2Round_005BCDD0(float f)
{
  float h = f + 0.5f;
  float t = h + 12582912.0f;
  int r = *(int*)&t - 0x4b400000;
  int r1 = r - 1;
  if (f == (float)r1) r = r1;
  return r;
}
struct B2TargetRef_005BCDD0 {
  B2Target_005BCDD0* p;
  B2TargetRef_005BCDD0() : p(0) {}
  ~B2TargetRef_005BCDD0() { if (p) p->Release(); }
};
inline B2Target_005BCDD0* B2QueryTarget_005BCDD0(B2Unk_005BCDD0* src)
{
  B2TargetRef_005BCDD0 r;
  src->QI(0xa5eaa1a, (void**)&r.p);
  B2Target_005BCDD0* t = r.p;
  if (t) t->AddRef();
  return t;
}
#pragma code_seg(".text$005BCDD0")
void B2Obj_005BCDD0::Update()
{
  B2Target_005BCDD0* t = B2QueryTarget_005BCDD0(DAT_00b43cec_005BCDD0->Get());
  t->Draw(mc->m38, m44, -m54, B2Round_005BCDD0(mc->m48));
  m40 = false;
  t->Release();
}
#pragma code_seg()
// submitted: wave5-b; model claude-opus-5-5
