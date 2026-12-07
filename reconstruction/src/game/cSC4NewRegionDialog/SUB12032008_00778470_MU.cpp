// NM 00778470: 434B same size (was rel .07); fixed vf19(int) neg/sbb and call order; left: epilogue pops hoisted before name dtor free call
//@@block 00778470
#include <string>
struct __declspec(novtable) ZIS_00778470_00778470 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00778470_00778470 : public ZIS_00778470_00778470, public std::string {
public:
    ZRS_00778470_00778470(const char *src, unsigned n) : std::string(src, n), refCount(0) {}
    ZRS_00778470_00778470(const ZRS_00778470_00778470& o);
    virtual ~ZRS_00778470_00778470() {}
    unsigned refCount;
};
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void __cdecl rz_free859_00778470(void*);
extern "C" char VT859_a80810_00778470[];
struct Tag859_00778470 {};
struct Str859_00778470 { char* b; char* e; char* c; void range_init(const char* f, const char* l, Tag859_00778470* t); };
struct RZStr859_00778470 {
  void* vt; Str859_00778470 s; int rc;
  __forceinline RZStr859_00778470(const char* p, unsigned n) { s.b = 0; s.e = 0; s.c = 0; Tag859_00778470 t; s.range_init(p, p + n, &t); vt = VT859_a80810_00778470; rc = 0; }
  __forceinline ~RZStr859_00778470() { vt = VT859_a80810_00778470; if (s.b) rz_free859_00778470(s.b); }
};
struct SLStr859_00778470 : ZRS_00778470_00778470 { char ex[0xc]; SLStr859_00778470(unsigned g, unsigned i, int f); };
struct Edit859_00778470 { V4 V1 V1 virtual const char* GetText(); virtual unsigned GetLen(); };
struct Win859_00778470 { V64 V4 V4 V1 virtual Edit859_00778470* vf73(); };
struct Root859_00778470;
struct Z859_00778470 { V4 V4 V1 virtual void vf9(int, Root859_00778470*, int); };
struct Root859_00778470 { V4 V1 V1 virtual Z859_00778470* vf6(); V16 V4 V4 V4 virtual Win859_00778470* vf35(unsigned); };
struct Y778_859_00778470 { V4 V4 virtual void vf8(); virtual void vf9(); V4 V4 V1 virtual void vf19(int); };
struct M859_00778470 { V4 V4 V1 V1 V1 virtual Y778_859_00778470* vf11(int); V1 virtual int vf13(ZRS_00778470_00778470*); };
struct G859_00778470 { V16 V16 V1 V1 virtual M859_00778470* vf34(); };
struct Btn859_00778470 { V4 V4 V1 V1 virtual char vf10(); };
struct Com859_00778470 { V4 V1 virtual void vf5(unsigned, unsigned, void*); };
extern G859_00778470* g859_b43c94_00778470;
extern "C" Com859_00778470* __cdecl get8793ec859_00778470();
struct SysServPtr859_00778470 {
  void* p;
  __forceinline SysServPtr859_00778470() { p = 0; Com859_00778470* c = get8793ec859_00778470(); if (c) c->vf5(0xa417445e, 0x5a4, &p); }
  ~SysServPtr859_00778470();
};
bool __cdecl IsFileNameValid859_00778470(ZRS_00778470_00778470*, int);
void __cdecl GenericNotificationDialog859_00778470(SLStr859_00778470*, SLStr859_00778470*);
struct Dlg859_00778470 { char p0[0xc]; Root859_00778470* mc; bool NameConflicts_00778470(ZRS_00778470_00778470*); Btn859_00778470* GetBtnControl_00778470(unsigned); void GZOnOK(); };
#pragma code_seg(".text$00778470")
void Dlg859_00778470::GZOnOK()
{
    Edit859_00778470* ed = mc->vf35(0x2000)->vf73();
    unsigned len = ed->GetLen();
    ZRS_00778470_00778470 name(ed->GetText(), len);
    if (!IsFileNameValid859_00778470(&name, 0)) return;
    {
        M859_00778470* m = g859_b43c94_00778470->vf34();
        if (NameConflicts_00778470(&name))
        {
            {
                SysServPtr859_00778470 wm;
            }
            SLStr859_00778470 a(0x6a231eaa, 0x4a78b7e8, 1);
            SLStr859_00778470 b(0x6a231eaa, 0x8a78b80e, 1);
            GenericNotificationDialog859_00778470(&a, &b);
        }
        else
        {
            int x = m->vf13(&name);
            Y778_859_00778470* y = m->vf11(x);
            y->vf8();
            y->vf19(GetBtnControl_00778470(0x1001)->vf10() != 0);
            y->vf9();
            mc->vf6()->vf9(0xf, mc, x);
        }
    }
}
// submitted: wave20-d; model claude-opus-5-5
