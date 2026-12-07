#include <string>
// in-file cRZString model (novtable cIGZString base, inline ctor/dtor), as in 0059E780
struct __declspec(novtable) ZIS_0059E8D0_0059E8D0 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_0059E8D0_0059E8D0 : public ZIS_0059E8D0_0059E8D0, public std::string {
public:
    ZRS_0059E8D0_0059E8D0(const char *src) : std::string(src), refCount(0) {}
    ZRS_0059E8D0_0059E8D0 &operator=(const ZRS_0059E8D0_0059E8D0 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS_0059E8D0_0059E8D0() {}
    unsigned refCount;
};
struct Obj59_0059E8D0 { virtual void a0_0059E8D0(); virtual void a1_0059E8D0(); virtual void Release(); virtual void a3_0059E8D0(); virtual void a4_0059E8D0(); virtual void Destroy(); };
__forceinline void Rel59_0059E8D0(Obj59_0059E8D0 *&p) { if (p) { Obj59_0059E8D0 *t = p; p = 0; t->Release(); } }
struct Sub59_0059E8D0 { void Clear(); };
#define F59_0059E8D0(T, off) (*(T*)((char*)this - (off)))
struct C59_0059E8D0 {
    void Reset();
};
#pragma code_seg(".text$0059E8D0")
void C59_0059E8D0::Reset()
{
    Obj59_0059E8D0* o = F59_0059E8D0(Obj59_0059E8D0*, 0x438);
    if (o)
    {
        F59_0059E8D0(Obj59_0059E8D0*, 0x438) = 0;
        o->Release();
    }
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0x404) = ZRS_0059E8D0_0059E8D0("");
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0x194) = ZRS_0059E8D0_0059E8D0("");
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0x11c) = ZRS_0059E8D0_0059E8D0("");
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0xe0) = ZRS_0059E8D0_0059E8D0("");
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0xb0) = ZRS_0059E8D0_0059E8D0("");
    F59_0059E8D0(ZRS_0059E8D0_0059E8D0, 0x64) = ZRS_0059E8D0_0059E8D0("");
    o = F59_0059E8D0(Obj59_0059E8D0*, 0x50);
    if (o)
    {
        F59_0059E8D0(Obj59_0059E8D0*, 0x50) = 0;
        o->Destroy();
    }
    F59_0059E8D0(char, 0x43c) = 0;
    Rel59_0059E8D0(F59_0059E8D0(Obj59_0059E8D0*, 0x44c));
    F59_0059E8D0(Sub59_0059E8D0, 0x448).Clear();
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
