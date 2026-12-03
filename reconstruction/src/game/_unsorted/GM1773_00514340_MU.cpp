//@@block 00514340
#include "cRZAutoRefCount.h"
#include <vector>
struct Key54_00514340 { unsigned t, g, i; };
struct Flags54_00514340 { unsigned char flags; float a, b, c, d; };
struct Xf54_00514340 {
  bool a, b; float m[3][3]; float t[3]; float s;
  __forceinline Xf54_00514340() {
    m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
    m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
    m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
    s = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
    b = false; a = false;
  }
};
struct Unk54_00514340 {
  virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release();
  virtual void v3(); virtual void v4(); virtual void v5_00514340(); virtual void v6_00514340(); virtual void v7_00514340(); virtual void v8_00514340();
  virtual void GetTransform(Xf54_00514340 *); virtual void SetTransform(Xf54_00514340 *);
  virtual void v11_00514340(); virtual void v12_00514340(); virtual void v13_00514340(); virtual void v14_00514340();
  virtual void GetFlags(Flags54_00514340 *); virtual void SetFlags(Flags54_00514340 *);
};
struct Model54_00514340 : virtual Unk54_00514340 { virtual void *GetModel(); };
struct Holder54_00514340 { Model54_00514340 *m; };
struct B4_51_00514340 { virtual void w0_00514340(); virtual void w1_00514340(); virtual void w2_00514340(); virtual void w3_00514340(); virtual void w4_00514340(); virtual void w5_00514340(); virtual void w6_00514340(); virtual unsigned GetType_00514340(); };
struct B0_51_00514340 { virtual void u0_00514340(); };
struct Lot54_00514340 { virtual void v0_00514340(); virtual void v1_00514340(); virtual void v2_00514340(); virtual void v3(); virtual void v4(); virtual void v5_00514340();
  virtual void v6_00514340(); virtual void v7_00514340(); virtual void v8_00514340(); virtual void v9_00514340(); virtual void v10_00514340(); virtual void v11_00514340();
  virtual void v12_00514340(); virtual void v13_00514340(); virtual void v14_00514340(); virtual void v15_00514340(); virtual void v16_00514340(); virtual void v17_00514340();
  virtual void v18_00514340(); virtual void v19_00514340(); virtual void v20_00514340(); virtual void v21_00514340(); virtual bool HasFlag_00514340(unsigned); };
struct Ren54_00514340 { virtual void v0_00514340(); virtual void v1_00514340(); virtual void v2_00514340(); virtual void v3(); virtual void v4(); virtual void v5_00514340();
  virtual void v6_00514340(); virtual void v7_00514340(); virtual void v8_00514340(); virtual void v9_00514340(); virtual void v10_00514340(); virtual void v11_00514340();
  virtual void v12_00514340(); virtual void v13_00514340(); virtual void v14_00514340(); virtual void v15_00514340(); virtual void v16_00514340(); virtual void v17_00514340();
  virtual void v18_00514340(); virtual void v19_00514340(); virtual void v20_00514340(); virtual void v21_00514340(); virtual void v22_00514340(); virtual void v23_00514340();
  virtual void v24_00514340(); virtual void v25_00514340(); virtual void v26_00514340(); virtual void v27_00514340(); virtual void Add(void *); };
extern Ren54_00514340 *g54_ren_00514340;
bool __cdecl GetAnimatedModelFromResourceKey_00514340(const Key54_00514340 &, cRZAutoRefCount<Model54_00514340> *);
struct cS3DModelProcessor_00514340 {
  char d[0x40];
  cS3DModelProcessor_00514340();
  ~cS3DModelProcessor_00514340();
  cS3DModelProcessor_00514340 &operator=(const cS3DModelProcessor_00514340 &);
  bool SetModel(void *);
};
struct Crew54_00514340 : B0_51_00514340, B4_51_00514340 {
  char pad[0xc0 - 8]; std::vector<Key54_00514340> keys; cRZAutoRefCount<Model54_00514340> model; cS3DModelProcessor_00514340 proc; Holder54_00514340 *holder;
  void SetupModel();
};
#pragma code_seg(".text$00514340")
void Crew54_00514340::SetupModel()
{
    if (GetType_00514340() == 0x496e5783 && GetType_00514340() == 0x897f7ec2)
    {
        return;
    }
    if (!keys.empty())
    {
        model = 0;
        if (GetAnimatedModelFromResourceKey_00514340(keys[0], (cRZAutoRefCount<Model54_00514340> *)model.AsPPVoid()))
        {
            Flags54_00514340 f;
            model->GetFlags(&f);
            f.flags |= 0x20;
            f.d = 0.5f;
            f.a = 0.6f;
            f.b = 1.0f;
            f.c = 0.6f;
            model->SetFlags(&f);
            Model54_00514340 *hm = holder->m;
            Xf54_00514340 xf;
            hm->GetTransform(&xf);
            model->SetTransform(&xf);
            Ren54_00514340 * c_5 = g54_ren_00514340;
            c_5->Add(model->GetModel());
            proc = cS3DModelProcessor_00514340();
            proc.SetModel(model->GetModel());
        }
    }
}
#pragma code_seg()
