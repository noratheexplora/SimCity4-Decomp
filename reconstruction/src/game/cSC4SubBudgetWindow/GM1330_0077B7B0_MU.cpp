//@@block 0077B7B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_0077B7B0;
void* RZAlloc_7B0_0077B7B0(u32_0077B7B0);
void RZFree_7B0_0077B7B0(void*);
struct Str_7B0_0077B7B0 { u32_0077B7B0 vt; char* b; char* e; char* c; u32_0077B7B0 m10;
  __forceinline Str_7B0_0077B7B0() { b = 0; e = 0; c = 0; char* p = (char*)RZAlloc_7B0_0077B7B0(8); b = p; e = p; c = p + 8; *p = 0; vt = 0xa80810; m10 = 0; }
  __forceinline ~Str_7B0_0077B7B0() { vt = 0xa80810; if (b) RZFree_7B0_0077B7B0(b); } };
struct IWX_7B0_0077B7B0 { V16 V16 V16 V4 V1 virtual void F53(u32_0077B7B0, u32_0077B7B0); V1 V1 virtual void F56(u32_0077B7B0, u32_0077B7B0); V4 V4 V1 V1 V1 virtual void F68(u32_0077B7B0, int); };
struct IWin_7B0_0077B7B0 {
  V1 V1 virtual int Release(); virtual IWX_7B0_0077B7B0* GetX(); V1 virtual void F5(u32_0077B7B0, int); V1 V1 V1 virtual void F9(u32_0077B7B0);
  V1 V1 virtual u32_0077B7B0 F12(); V1 virtual void F14(IWX_7B0_0077B7B0*); V16 V4 V4 V4 V1 V1 virtual void F45(int, u32_0077B7B0);
};
struct IWCM_7B0_0077B7B0 { V4 V4 V1 V1 virtual IWin_7B0_0077B7B0* Create(int, u32_0077B7B0, Str_7B0_0077B7B0*, IWin_7B0_0077B7B0*, u32_0077B7B0, int); };
IWCM_7B0_0077B7B0* WCM_7B0_0077B7B0();
struct Buf_7B0_0077B7B0 { u32_0077B7B0 m0; IWin_7B0_0077B7B0* win; char p[0x28]; Buf_7B0_0077B7B0(int, u32_0077B7B0, u32_0077B7B0, int, int); ~Buf_7B0_0077B7B0(); };
#pragma code_seg(".text$0077B7B0")
void __stdcall AddImageButton_7B0_0077B7B0(IWin_7B0_0077B7B0* parent, u32_0077B7B0 id, u32_0077B7B0 x, u32_0077B7B0 y, u32_0077B7B0 inst, u32_0077B7B0 a6, u32_0077B7B0 tip)
{
    Buf_7B0_0077B7B0 buf(0, 0x46a006b0, inst, 1, 0);
    Str_7B0_0077B7B0 s;
    IWin_7B0_0077B7B0* w;
    IWin_7B0_0077B7B0* bw = buf.win;
    if (bw) {
        w = WCM_7B0_0077B7B0()->Create(4, id, &s, bw, bw->F12(), 0);
    } else {
        w = WCM_7B0_0077B7B0()->Create(4, id, &s, 0, 0, 0);
        w->GetX()->F53(0x1a, 0x10);
    }
    if (w) {
        IWX_7B0_0077B7B0* wx = w->GetX();
        w->F5(4, 0);
        w->GetX()->F68(0x10000, 1);
        w->GetX()->F68(0x20000, 1);
        w->GetX()->F68(0x40000, 1);
        w->GetX()->F68(4, 1);
        w->F5(4, 0);
        w->F45(0, 0x8a5c324a);
        w->F9(tip);
        wx->F56(x, y);
        parent->F14(wx);
        w->Release();
    }
}
#pragma code_seg()








