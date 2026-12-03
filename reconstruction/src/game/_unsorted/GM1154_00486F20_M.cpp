//@@block 00486F20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
extern char VT_00a80810[];
template<class T> __forceinline const T& smax(const T& a, const T& b) { return a < b ? b : a; }
struct StdStr {
  char* b; char* e; char* c;
  StdStr* append(const char* f, const char* l, void* al);
  void grow(unsigned n);
  __forceinline void push_back(char ch) {
    if (e + 1 == c) {
      unsigned one = 1;
      unsigned n = e - b;
      grow(n + smax(n, one));
    }
    e[1] = 0;
    *e = ch;
    ++e;
  }
};
struct RZStr {
  void* vptr; StdStr s; int x;
  __forceinline void Init() {
    s.b = 0; s.e = 0; s.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s.c = p + 8; s.b = p; s.e = p; *p = 0;
    vptr = VT_00a80810; x = 0;
  }
  RZStr* Ctor(const char* t);
  __forceinline void Dtor() { vptr = VT_00a80810; if (s.b) FUN_0090cf63(s.b); }
};
struct IniFile {
  char _d[0x3c];
  IniFile* Ctor();
  void SetPath(RZStr* p);
  char EnumEntries(RZStr* sec, void* cb, int ctx);
  void Dtor();
};
struct IApp { V16 V16 V16 V4 V1 virtual void GetDir(RZStr* s, int n); };
extern IApp* g_b43c94;
extern char g_b21674;
void FUN_00486440();
void FUN_00486490();
void FUN_004864e0();
#pragma code_seg(".text$00486F20")
void FUN_00486f20()
{
  if (!g_b21674) {
    g_b21674 = 1;
    RZStr path;
    path.Init();
    IniFile ini;
    ini.Ctor();
    char* tmp = (char*)FUN_0090cf54(8);
    *tmp = 0;
    g_b43c94->GetDir(&path, -1);
    char junk;
    path.s.append("Sys", "Sys" + 3, &junk);
    path.s.push_back('\\');
    path.s.append("FamilyNames.ini", "FamilyNames.ini" + 15, &junk);
    ini.SetPath(&path);
    {
      RZStr k;
      k.Ctor("PropFamilies");
      ini.EnumEntries(&k, (void*)FUN_00486440, 0);
      k.Dtor();
    }
    {
      RZStr k;
      k.Ctor("BuildingFamilies");
      ini.EnumEntries(&k, (void*)FUN_00486490, 0);
      k.Dtor();
    }
    {
      RZStr k;
      k.Ctor("FloraFamilies");
      ini.EnumEntries(&k, (void*)FUN_004864e0, 0);
      k.Dtor();
    }
    FUN_0090cf63(tmp);
    ini.Dtor();
    path.Dtor();
  }
}
#pragma code_seg()







