struct Tag486_004864E0 {};
extern "C" unsigned long __cdecl FUN_0090fe93_004864E0(const char*);
struct SS486_004864E0 {
    char* b; char* e; char* cap;
    void assign(const char* f, const char* l, const Tag486_004864E0& t);
    SS486_004864E0& operator=(const SS486_004864E0& o) { if (&o != this) { Tag486_004864E0 t; assign(o.b, o.e, t); } return *this; }
};
struct IB486_004864E0 { virtual void v0_004864E0(); };
struct RZS486_004864E0 : IB486_004864E0, SS486_004864E0 { RZS486_004864E0& operator=(const RZS486_004864E0& o) { SS486_004864E0::operator=(o); return *this; } };
struct Map486_004864E0 { RZS486_004864E0& operator[](const unsigned& k); };
extern Map486_004864E0 DAT_00b216a4_004864E0;
struct O486_004864E0 { virtual void v0_004864E0(); virtual void v1_004864E0(); virtual void v2_004864E0(); virtual void v3(); virtual void v4(); virtual const char* Name(); };
#pragma code_seg(".text$004864E0")
void __cdecl F_004864E0_004864E0(O486_004864E0* o, RZS486_004864E0* s)
{
    unsigned n = FUN_0090fe93_004864E0(o->Name());
    RZS486_004864E0 *d;
    {
        unsigned id = n;
        d = &DAT_00b216a4_004864E0[id];
    }
    *d = *s;
}
#pragma code_seg()
