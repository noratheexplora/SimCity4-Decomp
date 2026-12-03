//@@block 00668C90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct D4Unk { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct D4KLInner { char p[0x28]; ~D4KLInner(); };
extern void* D4_vt_aada64[];
struct D4KeyList {
  void* vt; int p[5]; D4KLInner inner;
  D4KeyList();
  __forceinline ~D4KeyList() { vt = D4_vt_aada64; }
  void EnumKeys(void* cb, void* ctx);
};
struct D4Seg : D4Unk { V4 V4 V4 V1 V1 virtual bool GetKeys(D4KeyList*); };
struct D4RM { V16 V4 V4 V4 V1 V1 V1 virtual bool GetSeg(void* key, D4Seg** out); };
extern D4RM* DAT_00b43ca8;
void __cdecl FUN_00668060();
void __cdecl sendMessage(unsigned long);
struct D4Cache;
struct D4Ctx { D4Cache* self; int m30; D4RM* rm; unsigned count; int b; };
struct D4Cache { V4 V4 V4 V1 virtual void Refresh(); char p[0x2c]; int m30; bool processExemplarAdd(void* key, bool notify); };
#pragma code_seg(".text$00668C90")
bool D4Cache::processExemplarAdd(void* key, bool notify)
{
  D4RM* rm = DAT_00b43ca8;
  D4KeyList list;
  D4Ctx ctx;
  ctx.m30 = m30;
  ctx.self = this;
  ctx.rm = rm;
  ctx.count = 0;
  ctx.b = 0;
  D4Seg* seg;
  if (!rm->GetSeg(key, &seg)) return false;
  if (seg->GetKeys(&list)) list.EnumKeys((void*)FUN_00668060, &ctx);
  seg->Release();
  if (ctx.count > 0 && notify) {
    Refresh();
    sendMessage(0x2537f799);
  }
  return true;
}
#pragma code_seg()




