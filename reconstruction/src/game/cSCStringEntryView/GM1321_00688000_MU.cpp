//@@block 00688000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl T20_alloc_00688000(unsigned int);
void __cdecl T20_free_00688000(void*);
struct T20Std_00688000 { char* b; char* e; char* c;
  __forceinline T20Std_00688000() { b = 0; e = 0; c = 0; char* p = (char*)T20_alloc_00688000(8); c = p + 8; b = p; e = p; *p = 0; }
  __forceinline ~T20Std_00688000() { if (b) T20_free_00688000(b); } };
struct __declspec(novtable) T20IStr_00688000 { virtual void s0_00688000() = 0; };
struct T20Str_00688000 : T20IStr_00688000, T20Std_00688000 { int ref;
  __forceinline T20Str_00688000() : ref(0) {}
  __forceinline ~T20Str_00688000() {}
  virtual void s0_00688000(); };
struct T20DC_00688000 { V16 V16 V16 V4 V1 V1 V1 virtual void GetText(T20Str_00688000*); };
struct T20View_00688000 {
  V64 V4 virtual void SetFlag(unsigned long, int);
  char p[0xd8]; T20DC_00688000 dc; char p2[0x10]; int mf0;
  bool get_init_flag_00688000(); bool BaseInit_00688000(); void AddBackgroundFillControl_00688000(); bool Init(); };
void __cdecl createLineInput_00688000(int, int, T20View_00688000*, unsigned long, T20Str_00688000*, int);
#pragma code_seg(".text$00688000")
bool T20View_00688000::Init()
{
  T20Str_00688000 s;
  if (get_init_flag_00688000()) return true;
  SetFlag(0x800, 0);
  SetFlag(0x10000, 1);
  AddBackgroundFillControl_00688000();
  dc.GetText(&s);
  createLineInput_00688000(5, 5, this, 0xf9e2e9e4, &s, mf0);
  return BaseInit_00688000();
}
#pragma code_seg()








