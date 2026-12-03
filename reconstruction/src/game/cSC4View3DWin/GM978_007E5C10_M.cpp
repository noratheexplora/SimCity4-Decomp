//@@block 007E5C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct Key_C10 { u32 t, g, i; };
struct IP_C10 { virtual int QI(u32, void**); virtual int AddRef(); virtual int Release(); V1 V1 V1 virtual void Set(int, int); };
struct IW_C10 { virtual int QI(u32, void**); V16 V4 V1 V1 virtual void F23(); V16 V16 V4 V1 V1 V1 virtual void* F63(); V4 V1 virtual void F69(); V16 V16 V4 V4 V4 V1 V1 virtual void F116(void*); };
IW_C10* SC4CreateWindowFromScript_C10(Key_C10*, void*, u32);
char AlignWindowToWindow_C10(void*, u32, u32, int);
struct View_C10 {
  V16 V4 V4 V1 V1 V1 virtual void F27(int);
  V16 V4 V4 V4 V1 V1 V1 virtual void F59(); virtual void F60();
  u32 m4; char m8[4]; char mc[0x1ec]; IW_C10* m1f8; IW_C10* m1fc; u32 m200; u32 m204;
  void InvokeSecondaryMenu(u32 inst, u32 id, u32 a3, u32 a4);
};
#pragma code_seg(".text$007E5C10")
void View_C10::InvokeSecondaryMenu(u32 inst, u32 id, u32 a3, u32 a4)
{
    F27(0);
    if (m200) {
        if (m200 == id) { F59(); return; }
        F59();
    }
    Key_C10 k;
    k.t = 0; k.g = 0x96a006b0; k.i = inst;
    IW_C10* w = SC4CreateWindowFromScript_C10(&k, mc, id);
    IP_C10* p = 0;
    if (w) {
        w->QI(0x5386d516, (void**)&p);
        if (p) {
            w->F116(m8);
            p->Set(4, 0);
            p->Set(1, 0);
            p->Release();
        }
        AlignWindowToWindow_C10(w->F63(), 0xaaaa, a4, 0);
        w->F23();
        w->F69();
        m1f8 = w;
        m200 = id;
    }
}
#pragma code_seg()



