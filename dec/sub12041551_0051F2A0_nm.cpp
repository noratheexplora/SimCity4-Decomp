#include <vector>
#include <list>
#include <string>
// in-file cRZString model (novtable cIGZString base, inline copy ctor/dtor)
struct __declspec(novtable) ZIS_0051F2A0 {
    virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0;
    virtual void FromChar(const char *) = 0; virtual void FromChar(const char *, unsigned) = 0;
    virtual const char *ToChar() const = 0;
    virtual void z6() = 0; virtual void z7() = 0; virtual void z8() = 0; virtual void z9() = 0; virtual void z10() = 0; virtual void z11() = 0; virtual void z12() = 0; virtual void z13() = 0; virtual void z14() = 0; virtual void z15() = 0; virtual void z16() = 0; virtual void z17() = 0; virtual void z18() = 0; virtual void z19() = 0; virtual void z20() = 0; virtual void z21() = 0; virtual void z22() = 0; virtual void z23() = 0; virtual void z24() = 0; virtual void z25() = 0; virtual void z26() = 0; virtual void z27() = 0;
};
class cRZString : public ZIS_0051F2A0, public std::string {
public:
    cRZString(const cRZString &src, unsigned position = 0, unsigned count = (unsigned)-1)
        : std::string(src, position, count), refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release();
    virtual void FromChar(const char *); virtual void FromChar(const char *, unsigned);
    virtual const char *ToChar() const;
    virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual void z13(); virtual void z14(); virtual void z15(); virtual void z16(); virtual void z17(); virtual void z18(); virtual void z19(); virtual void z20(); virtual void z21(); virtual void z22(); virtual void z23(); virtual void z24(); virtual void z25(); virtual void z26(); virtual void z27();
    unsigned refCount;
};
//@@block 0051F2A0
extern "C" unsigned long FUN_009f038b_0051F2A0(const char *, char **, int);
struct Lua_0051F2A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void Pop(int); };
char __cdecl FUN_005fb6a0_0051F2A0(Lua_0051F2A0 *, const char *, int);
char __cdecl FUN_005fce90_0051F2A0(Lua_0051F2A0 *, std::vector<cRZString> *, int);
struct Effect { char pad[0x44]; std::list<unsigned> on; std::list<unsigned> off; };
struct Script2 {
    char pad[0x18]; Lua_0051F2A0 *lua;
    char FUN_0051f2a0(int idx, Effect *fx);
    void ReadTrig(const char *name, int idx, std::list<unsigned> &l);
};
__forceinline void Script2::ReadTrig(const char *name, int idx, std::list<unsigned> &l)
{
    l.clear();
    if (FUN_005fb6a0_0051F2A0(lua, name, idx)) {
        std::vector<cRZString> v;
        FUN_005fce90_0051F2A0(lua, &v, -1);
        for (std::vector<cRZString>::iterator it = v.begin(); it != v.end(); ++it) {
            cRZString s(*it);
            l.push_back(FUN_009f038b_0051F2A0(s.ToChar(), 0, 16));
        }
        lua->Pop(1);
    }
}
#pragma code_seg(".text$0051F2A0")
char Script2::FUN_0051f2a0(int idx, Effect *fx)
{
    ReadTrig("effect_trigger", idx, fx->on);
    ReadTrig("deactivate_trigger", idx, fx->off);
    return 1;
}
#pragma code_seg()
// submitted: pilot2-d; model claude-opus-5-5
// improves: 0051F2A0
// cleaner: real STLport list<unsigned>/vector<cRZString> and in-file novtable cRZString model instead of macros
