//@@block 007E5D80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct Key_D80 { u32 t, g, i; };
struct IP_D80 { virtual int QI(u32, void**); virtual int AddRef(); virtual int Release(); V1 V1 V1 virtual void Set(int, int); };
struct IW_D80 { virtual int QI(u32, void**); V16 V4 V1 V1 virtual void F23(); V16 V16 V4 V1 V1 V1 virtual void* F63(); V4 V1 virtual void F69(); V16 V16 V4 V4 V4 V1 V1 virtual void F116(void*); };
IW_D80* SC4CreateWindowFromScript_D80(Key_D80*, void*, u32);
char AlignWindowToWindow_D80(void*, u32, u32, int);
struct View_D80 {
  V16 V4 V4 V1 V1 V1 virtual void F27(int);
  V16 V4 V4 V4 V1 V1 V1 virtual void F59(); virtual void F60();
  u32 m4; char m8[4]; char mc[0x1ec]; IW_D80* m1f8; IW_D80* m1fc; u32 m200; u32 m204;
  void InvokeTertiaryMenu(u32 inst, u32 id, u32 a3, u32 a4, u32 a5);
};
#pragma code_seg(".text$007E5D80")
void View_D80::InvokeTertiaryMenu(u32 inst, u32 id, u32 a3, u32 a4, u32 a5)
{
    F27(0);
    if (m204) {
        if (m204 == id) { F60(); return; }
        F60();
    }
    Key_D80 k;
    k.t = 0; k.g = 0x96a006b0; k.i = inst;
    IW_D80* w = SC4CreateWindowFromScript_D80(&k, mc, id);
    IP_D80* p = 0;
    if (w) {
        w->QI(0x5386d516, (void**)&p);
        if (p) {
            w->F116(m8);
            p->Set(4, 0);
            p->Set(1, 0);
            p->Release();
        }
        AlignWindowToWindow_D80(w->F63(), 0xaaaa, a4, 0);
        w->F23();
        w->F69();
        m1fc = w;
        m204 = id;
    }
}
#pragma code_seg()



