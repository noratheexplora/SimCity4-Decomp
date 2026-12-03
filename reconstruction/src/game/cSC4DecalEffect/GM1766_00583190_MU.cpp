// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_00583190 { T v; W_prmw_00583190() {} W_prmw_00583190(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00583190 &operator=(T x) { v = x; return *this; } };
struct cSC4DecalEffect_VT_00583190 {        // vtable 00a9ee78, 10 slots (OpenSC4 ABI tables)
    virtual int Start(int);   // +0x0
    virtual int Stop_00583190(int);   // +0x4
    virtual int IsStarted_00583190();   // +0x8
    virtual int SetTransforms_00583190(int, int);   // +0xc
    virtual int DebugDumpEdgeTypes_00583190(int);   // +0x10
    virtual int SetFloatParams_00583190(int, int, int);   // +0x14
    virtual int SetVoidParams_00583190(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_00583190(int);   // +0x24
};
struct cSC4EffectComponent_VT_00583190 {        // interface of cSC4DecalEffect_00583190, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode__00583190(int);   // +0x0
    virtual int Stop_uint32_mode__00583190(int);   // +0x4
    virtual int IsActive__AL__00583190();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent__00583190(int, int);   // +0xc
    virtual int Update_float_dtSeconds__00583190(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32__00583190(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32__00583190(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext___00583190(int, int);   // +0x24
    virtual int SetDescription_00583190();   // +0x28
    virtual int slot11_00583190();   // +0x2c
};
// ---- end generated types ----
//@@block 00583190
typedef unsigned int uint;
extern int DAT_00b22c08_00583190;
struct Vec3_00583190 {
  W_prmw_00583190<float> x, y, z;
  __forceinline Vec3_00583190() { *(int*)&x = DAT_00b22c08_00583190; *(int*)&y = DAT_00b22c08_00583190; *(int*)&z = DAT_00b22c08_00583190; }
};
struct Mat3_00583190 {
  Vec3_00583190 r[3];
  __forceinline Mat3_00583190() {}
  __forceinline void SetIdentity() {
    r[1].x = 0; r[2].x = 0; r[0].x = 1.0f;
    r[0].y = 0; r[1].y = 1.0f; r[2].y = 0;
    r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
  }
};
struct Xf_00583190 {
  bool b0_00583190, b1_00583190;
  Mat3_00583190 m;
  Vec3_00583190 t;
  W_prmw_00583190<float> s;
  __forceinline Xf_00583190() : b0_00583190(false), b1_00583190(false) { SetIdentity(); }
  __forceinline void SetIdentity() { m.SetIdentity(); s = 1.0f; t.x = 0; t.y = 0; t.z = 0; b1_00583190 = false; b0_00583190 = false; }
};
struct Vec3P_00583190 {
  W_prmw_00583190<float> x, y, z;
  __forceinline Vec3P_00583190() { *(int*)&x = DAT_00b22c08_00583190; *(int*)&y = DAT_00b22c08_00583190; *(int*)&z = DAT_00b22c08_00583190; }
};
struct Mat3P_00583190 {
  Vec3P_00583190 r[3];
  __forceinline Mat3P_00583190() {}
  __forceinline void SetIdentity() {
    r[1].x = 0; r[2].x = 0; r[0].x = 1.0f;
    r[0].y = 0; r[2].y = 0; r[1].y = 1.0f;
    r[0].z = 0; r[1].z = 0; r[2].z = 1.0f;
  }
};
struct XfP_00583190 {
  bool b0_00583190, b1_00583190;
  Mat3P_00583190 m;
  Vec3P_00583190 t;
  W_prmw_00583190<float> s;
  __forceinline XfP_00583190() : b0_00583190(false), b1_00583190(false) { SetIdentity(); }
  __forceinline void SetIdentity() { m.SetIdentity(); s = 1.0f; t.x = 0; t.y = 0; t.z = 0; b1_00583190 = false; b0_00583190 = false; }
};
struct cSC4DecalDescription_00583190 { int d[0x19]; cSC4DecalDescription_00583190(); };
struct cSC4DecalEffect_00583190 {
  virtual void f();
  int m4_00583190;
  bool b8_00583190;
  cSC4DecalDescription_00583190 desc;
  int m70_00583190;
  Xf_00583190 x1;
  XfP_00583190 x2;
  int e4, e8;
  float ec;
  int f0;
  float f4[7];
  bool b110;
  int m114;
  W_prmw_00583190<float> m118;
  int m11c; W_prmw_00583190<int> m120;
  cSC4DecalEffect_00583190();
};
#pragma code_seg(".text$00583190")
cSC4DecalEffect_00583190::cSC4DecalEffect_00583190() : m4_00583190(0), b8_00583190(false), m70_00583190(-1)
{
    e4 = 0;
    e8 = 0;
    f0 = 0;
    b110 = false;
    ec = 1.0f;
    f4[0] = 1.0f;
    f4[1] = 1.0f;
    f4[2] = 1.0f;
    f4[3] = 1.0f;
    f4[4] = 1.0f;
    f4[5] = 1.0f;
    f4[6] = 1.0f;
    m118 = 1.0f;
    m11c = 0;
    m120 = 0;
}
#pragma code_seg()
