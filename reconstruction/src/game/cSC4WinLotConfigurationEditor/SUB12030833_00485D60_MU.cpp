typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl FUN_0090cf54_00485D60(uint);
void __cdecl FUN_0090cf63_00485D60(void*);
extern char PTR_FUN_00a80810_00485D60;
struct Str_00485D60 {
  void* vt; char* first; char* last; char* eos; int rc;
  void FUN_00578390();
  __forceinline void init() {
    first = 0; last = 0; eos = 0;
    char* p = (char*)FUN_0090cf54_00485D60(8);
    first = p; last = p; eos = p + 8;
    *p = 0;
    vt = &PTR_FUN_00a80810_00485D60; rc = 0;
  }
  __forceinline void fini() {
    char* f = first;
    vt = &PTR_FUN_00a80810_00485D60;
    if (f) FUN_0090cf63_00485D60(f);
  }
};
void __cdecl FUN_0090f574_00485D60(Str_00485D60*, const char*, ...);
uint __cdecl FUN_0090fcef_00485D60(const char*);
struct Key { uint a, b, c; };
struct UVec_00485D60 { uint* first; uint* last; uint* eos; };
struct ListW_00485D60 {
  V1 V1 virtual void Release();
  V16 V4 V4 V1 V1 V1
  virtual void Style(int, int, int);
  V4 V4 V1
  virtual int HasSel();
  V1
  virtual void GetSel(int*, int*);
  virtual void SetSel(int, int);
  V1 V1
  virtual void Clear();
  V64
  virtual void GetText(int, int, Str_00485D60*);
  virtual void SetText(int, int, const char*, int, int, int);
};
struct Win {
  V1 V1 virtual void Release();
  V1 V1 virtual void Close();
  V16 V4 V4 V4 V1 V1
  virtual char GetChild(uint, uint, ListW_00485D60**);
};
struct Mgr_00485D60 { V16 V4 V1 virtual void GetList(UVec_00485D60*); };
struct Modal_00485D60 {
  V4 V1 V1 virtual void End(Win*);
  V1 V1 V1 virtual void Begin(Win*, int);
};
struct Editor_00485D60;
struct Parent_00485D60 {
  V16 V16 V4 V1 virtual void Add(Editor_00485D60*);
  V1 V1 V1 virtual uint Run(Win*);
};
struct Found_00485D60 { char pad[0x20]; uint id; };
Win* __cdecl ABI_005f9390_00485D60(Key*, void*, uint);
extern void* DAT_00b43dc8_00485D60;
extern Mgr_00485D60* DAT_00b43d68_00485D60;
extern Modal_00485D60* DAT_00b43ce0_00485D60;
struct Editor_00485D60 {
  V64 V16 V4 V4 V4 virtual void Refresh_00485D60();
  Parent_00485D60* parent; char pad[0x124]; char dirty;
  void FUN_0047ff30_00485D60(uint, Str_00485D60*, Mgr_00485D60*);
  void FUN_00484530_00485D60(uint, int);
  void FUN_0047f0b0_00485D60();
  void FUN_0047e060_00485D60();
  char FUN_00485d60(uint id, Found_00485D60* f);
};
#pragma code_seg(".text$00485D60")
char Editor_00485D60::FUN_00485d60(uint id, Found_00485D60* f)
{
  void* g = DAT_00b43dc8_00485D60;
  char result = 0;
  Key key;
  key.a = 0; key.b = 0x96a006b0; key.c = 0xe9263d4e;
  Win* w = ABI_005f9390_00485D60(&key, g, 0xa9264c0e);
  if (w) {
    ListW_00485D60* list;
    if (w->GetChild(0xe9264e71, 0xdaa6b9be, &list)) {
      list->Style(2, 1, 0);
      list->Clear();
      UVec_00485D60 v;
      v.first = 0; v.last = 0; v.eos = 0;
      Mgr_00485D60* m = DAT_00b43d68_00485D60;
      m->GetList(&v);
      if (v.first != v.last) {
        int row = 0;
        for (uint i = 0; i < (uint)(v.last - v.first); ++i) {
          Str_00485D60 s1, s2;
          s1.init();
          s2.init();
          FUN_0090f574_00485D60(&s1, "0x%08x", v.first[i]);
          FUN_0047ff30_00485D60(v.first[i], &s2, m);
          list->SetText(0, row, s1.first, s1.last - s1.first, 1, 0);
          list->SetText(1, row, s2.first, s2.last - s2.first, 1, 0);
          if (id == v.first[i]) list->SetSel(0, row);
          row++;
          s2.fini();
          s1.fini();
        }
      }
      DAT_00b43ce0_00485D60->Begin(w, 1);
      uint r = parent->Run(w);
      DAT_00b43ce0_00485D60->End(w);
      parent->Add(this);
      if (r == 0x42b7c356) {
        result = 1;
        uint val = 0;
        if (list->HasSel()) {
          int sel[2];
          list->GetSel(&sel[0], &sel[1]);
          Str_00485D60 s;
          s.FUN_00578390();
          list->GetText(0, sel[1], &s);
          val = FUN_0090fcef_00485D60(s.first);
          s.fini();
        }
        if (f) f->id = val;
        else FUN_00484530_00485D60(val, 1);
        dirty = 1;
        FUN_0047f0b0_00485D60();
        FUN_0047e060_00485D60();
        Refresh_00485D60();
      }
      list->Release();
      if (v.first) FUN_0090cf63_00485D60(v.first);
    }
    w->Close();
    w->Release();
  }
  return result;
}
#pragma code_seg()
// submitted: wave17-b; model claude-opus-5-5
// fixes-bug: volatile best draft calls SetText(0,row) after row++
