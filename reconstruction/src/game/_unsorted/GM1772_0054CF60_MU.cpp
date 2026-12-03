//@@block 0054CF60
#include "cRZAutoRefCount.h"
#include <vector>
struct Key54_0054CF60 { unsigned t, g, i; };
struct Flags54_0054CF60 { unsigned char flags; float a, b, c, d; };
struct Xf54_0054CF60 {
  bool a, b; float m[3][3]; float t[3]; float s;
  __forceinline Xf54_0054CF60() {
    m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
    m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
    m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
    s = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
    b = false; a = false;
  }
};
struct Unk54_0054CF60 {
  virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release();
  virtual void v3(); virtual void v4(); virtual void v5_0054CF60(); virtual void v6_0054CF60(); virtual void v7_0054CF60(); virtual void v8_0054CF60();
  virtual void GetTransform(Xf54_0054CF60 *); virtual void SetTransform(Xf54_0054CF60 *);
  virtual void v11_0054CF60(); virtual void v12_0054CF60(); virtual void v13_0054CF60(); virtual void v14_0054CF60();
  virtual void GetFlags(Flags54_0054CF60 *); virtual void SetFlags(Flags54_0054CF60 *);
};
struct Model54_0054CF60 : virtual Unk54_0054CF60 { virtual void *GetModel(); };
struct Holder54_0054CF60 { int f0; Model54_0054CF60 *m; };
struct Lot54_0054CF60 { virtual void v0_0054CF60(); virtual void v1_0054CF60(); virtual void v2_0054CF60(); virtual void v3(); virtual void v4(); virtual void v5_0054CF60();
  virtual void v6_0054CF60(); virtual void v7_0054CF60(); virtual void v8_0054CF60(); virtual void v9_0054CF60(); virtual void v10_0054CF60(); virtual void v11_0054CF60();
  virtual void v12_0054CF60(); virtual void v13_0054CF60(); virtual void v14_0054CF60(); virtual void v15_0054CF60(); virtual void v16_0054CF60(); virtual void v17_0054CF60();
  virtual void v18_0054CF60(); virtual void v19_0054CF60(); virtual void v20_0054CF60(); virtual void v21_0054CF60(); virtual bool HasFlag(unsigned); };
struct Ren54_0054CF60 { virtual void v0_0054CF60(); virtual void v1_0054CF60(); virtual void v2_0054CF60(); virtual void v3(); virtual void v4(); virtual void v5_0054CF60();
  virtual void v6_0054CF60(); virtual void v7_0054CF60(); virtual void v8_0054CF60(); virtual void v9_0054CF60(); virtual void v10_0054CF60(); virtual void v11_0054CF60();
  virtual void v12_0054CF60(); virtual void v13_0054CF60(); virtual void v14_0054CF60(); virtual void v15_0054CF60(); virtual void v16_0054CF60(); virtual void v17_0054CF60();
  virtual void v18_0054CF60(); virtual void v19_0054CF60(); virtual void v20_0054CF60(); virtual void v21_0054CF60(); virtual void v22_0054CF60(); virtual void v23_0054CF60();
  virtual void v24_0054CF60(); virtual void v25_0054CF60(); virtual void v26_0054CF60(); virtual void v27_0054CF60(); virtual void Add(void *); };
extern Ren54_0054CF60 *g54_ren_0054CF60;
bool __cdecl GetAnimatedModelFromResourceKey_0054CF60(const Key54_0054CF60 &, cRZAutoRefCount<Model54_0054CF60> *);
struct cS3DModelProcessor_0054CF60 {
  char d[0x40];
  cS3DModelProcessor_0054CF60();
  ~cS3DModelProcessor_0054CF60();
  cS3DModelProcessor_0054CF60 &operator=(const cS3DModelProcessor_0054CF60 &);
  bool SetModel(void *);
};
struct Crew54_0054CF60 {
  virtual void v0_0054CF60(); virtual void v1_0054CF60(); virtual void v2_0054CF60(); virtual void v3(); virtual void v4(); virtual Lot54_0054CF60 *GetLot_0054CF60();
  char pad[0xc0 - 4]; std::vector<Key54_0054CF60> keys; char pad2[0x110 - 0xcc]; Holder54_0054CF60 *holder;
  char pad3[0x2b8 - 0x114]; cRZAutoRefCount<Model54_0054CF60> model; cS3DModelProcessor_0054CF60 proc;
  void SetupModel();
};
#pragma code_seg(".text$0054CF60")
void Crew54_0054CF60::SetupModel()
{
    if (!GetLot_0054CF60()->HasFlag(0x4001) && keys.size() > 1)
    {
        model = 0;
        if (GetAnimatedModelFromResourceKey_0054CF60(keys[1], (cRZAutoRefCount<Model54_0054CF60> *)model.AsPPVoid()))
        {
            Flags54_0054CF60 f;
            model->GetFlags(&f);
            f.flags |= 0x20;
            f.d = 0.5f;
            f.a = 0.6f;
            f.b = 1.0f;
            f.c = 0.6f;
            model->SetFlags(&f);
            Model54_0054CF60 *hm = holder->m;
            Xf54_0054CF60 xf;
            hm->GetTransform(&xf);
            model->SetTransform(&xf);
            Ren54_0054CF60 * c_1 = g54_ren_0054CF60;
            c_1->Add(model->GetModel());
            proc = cS3DModelProcessor_0054CF60();
            proc.SetModel(model->GetModel());
        }
    }
}
#pragma code_seg()
