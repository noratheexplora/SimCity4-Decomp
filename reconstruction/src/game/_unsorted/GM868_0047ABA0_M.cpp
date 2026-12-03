//@@block 0047ABA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct g868f_Out { virtual void a0(); virtual void a1(); virtual void Release(); V64 V64 virtual void Set(int a, int b, int c, int d); };
struct g868f_Src { V16 V16 V4 virtual bool Get(unsigned id, unsigned iid, g868f_Out** out); };
struct g868f_Obj { V4 V4 V1 V1 V1 virtual g868f_Src* Get11(); };
struct g868f_Mgr { V16 V16 V1 V1 V1 virtual g868f_Obj* Find(unsigned id); };
extern g868f_Mgr* g868f_mgr;
struct g868f_Chk { V1 V1 V1 virtual bool Has(int k); };
struct g868f_This { int pad0; int pad4; g868f_Chk* chk; void Handle(unsigned id); };
#pragma code_seg(".text$0047ABA0")
void g868f_This::Handle(unsigned id)
{
  g868f_Obj* o = g868f_mgr->Find(id);
  if (!o) return;
  g868f_Src* s = o->Get11();
  if (!s) return;
  g868f_Out* out = 0;
  int flag = 0;
  if (chk->Has(0x11) || chk->Has(0x10)) flag = 1;
  switch (id) {
  case 0x69433011:
    if (s->Get(0x69433083, 0xdaa6b9be, &out)) { out->Set(0, flag, 1, 0); out->Release(); }
    break;
  case 0x97cefb3:
    if (s->Get(0x97cefb1, 0xdaa6b9be, &out)) { out->Set(1, flag, 1, 0); out->Release(); }
    break;
  case 0x97cefb2:
    if (s->Get(0x97cefb1, 0xdaa6b9be, &out)) { out->Set(0, flag, 1, 0); out->Release(); }
    break;
  case 0x69433012:
    if (s->Get(0x69433083, 0xdaa6b9be, &out)) { out->Set(1, flag, 1, 0); out->Release(); }
    break;
  case 0xe9432dd8:
    if (s->Get(0xe9264e71, 0xdaa6b9be, &out)) { out->Set(1, flag, 1, 0); out->Release(); }
    break;
  case 0xe9432dd7:
    if (s->Get(0xe9264e71, 0xdaa6b9be, &out)) { out->Set(0, flag, 1, 0); out->Release(); }
    break;
  case 0x6987b3fa:
    if (s->Get(0x6987b3f9, 0xdaa6b9be, &out)) { out->Set(0, flag, 1, 0); out->Release(); }
    break;
  }
}
#pragma code_seg()






