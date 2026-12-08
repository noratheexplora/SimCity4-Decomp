// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioPreferencesWinProc_VT {        // vtable 00a94264, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int ShowDialog();   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 004F2B70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* RZAlloc887(unsigned);
void RZFree887(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct StrBase {
  char* b; char* e; char* c;
  __forceinline StrBase() { b = 0; e = 0; c = 0; char* p = (char*)RZAlloc887(8); b = p; e = p; c = p + 8; *p = 0; }
  StrBase(const char* f, const char* l, const char& al);
  ~StrBase() { if (b) RZFree887(b); }
  void assign(const char* f, const char* l, const char& al);
};
struct cRZString : StrBase { W_prmw<int> x; __forceinline cRZString() { x = 0; } virtual ~cRZString() {} int _pad_prm[7]; };
StrBase StrCat887(const StrBase&, const StrBase&);
struct App887 { V16 V16 V16 V4 V1 virtual void GetDir(cRZString*, int); };
extern App887* g_app887;
extern int g_b21ab8, g_b21acc, g_b21abc, g_b21a88, g_b21a9c, g_b21a8c;
extern StrBase g_b21a4c, g_b21a60, g_b21a74, g_b21ad8, g_b21aa8;
__forceinline void SetFrom887(StrBase& dst, const StrBase& src)
{
  char al;
  StrBase t(src.b, src.e, al);
  dst.assign(t.b, t.e, al);
}
#pragma code_seg(".text$004F2B70")
void StaticInit887()
{
    g_b21abc = 0x2a5fc8dd;
    cRZString dir;
    g_app887->GetDir(&dir, -1);
    g_b21ab8 = 1;
    SetFrom887(g_b21ad8, StrCat887(StrCat887(dir, g_b21a4c), g_b21a74));
    cRZString c_18 = dir;
    g_b21a8c = 0xaa5fc8d5;
    g_b21a9c = 0x2a5e5854;
    g_b21a88 = 0;
    g_b21acc = 0x2a5e5855;
    SetFrom887(g_b21aa8, StrCat887(StrCat887(dir, g_b21a4c), g_b21a60));
}
#pragma code_seg()



