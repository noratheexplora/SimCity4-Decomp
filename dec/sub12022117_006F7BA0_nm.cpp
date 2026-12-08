// NM 006F7BA0 ReadDepartmentData: orig 338 B, ours 338 B; clean rewrite of the generator draft (346 B). Remains: push eax / mov ecx,esi order at the m10 read and eax/ecx vs edx/eax regs at the m58 read (5 lines)
//@@block 006F7BA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Strm7B { V4 V1 virtual bool ReadU8(void*); V1 V1 virtual bool ReadU32(void*); virtual bool Read9(void*); V1 V1 virtual bool ReadFloat(float*); };
struct Dept7B { float a, b, c; int m0c; float m10; char p14[0x30]; W_prmw<char> m44; char p45[3]; W_prmw<int> m48; W_prmw<int> m4c; int m50; float m54; float m58; W_prmw<short> m5c; };
bool __cdecl SC4ReadGZSerializable(Strm7B*, unsigned, void*, int);
#pragma code_seg(".text$006F7BA0")
bool __stdcall ReadDepartmentData(Strm7B* s, Dept7B* d, unsigned short ver)
{
    float t;
    if (ver >= 5)
    {
        s->ReadFloat(&t); d->a = t;
        s->ReadFloat(&t); d->b = t;
        s->ReadFloat(&t); d->c = t;
    }
    else
    {
        s->ReadFloat(&t); d->a = t * 0.01f;
        s->ReadFloat(&t); d->b = t * 0.01f;
        s->ReadFloat(&t); d->c = t * 0.01f;
    }
    s->ReadU32(&d->m0c);
    s->ReadFloat(&t);
    if (ver >= 6) d->m10 = t; else d->m10 = t * 0.01f;
    s->ReadU8(&d->m44);
    s->ReadU32(&d->m48);
    SC4ReadGZSerializable(s, 0x223e2b67, &d->m4c, 0);
    SC4ReadGZSerializable(s, 0x223e2b67, &d->m50, 0);
    s->ReadFloat(&t);
    if (ver >= 5) d->m54 = t; else d->m54 = t * 0.01f;
    s->ReadFloat(&d->m58);
    s->Read9(&d->m5c);
    return true;
}
#pragma code_seg()
// submitted: exp-a; model claude-opus-5-5
// improves: 006F7BA0
