struct Tag486_00486440 {};
extern "C" unsigned long __cdecl FUN_0090fe93_00486440(const char*);
struct SS486_00486440 {
    char* b; char* e; char* cap;
    void assign(const char* f, const char* l, const Tag486_00486440& t);
    SS486_00486440& operator=(const SS486_00486440& o) { if (&o != this) { Tag486_00486440 t; assign(o.b, o.e, t); } return *this; }
};
struct IB486_00486440 { virtual void v0_00486440(); };
struct RZS486_00486440 : IB486_00486440, SS486_00486440 { RZS486_00486440& operator=(const RZS486_00486440& o) { SS486_00486440::operator=(o); return *this; } };
struct Map486_00486440 { RZS486_00486440& operator[](const unsigned& k); };
extern Map486_00486440 DAT_00b2167c_00486440;
struct O486_00486440 { virtual void v0_00486440(); virtual void v1_00486440(); virtual void v2_00486440(); virtual void v3(); virtual void v4(); virtual const char* Name(); };
#pragma code_seg(".text$00486440")
void __cdecl F_00486440_00486440(O486_00486440* o, RZS486_00486440* s)
{
    unsigned n = FUN_0090fe93_00486440(o->Name());
    RZS486_00486440 *d;
    {
        unsigned id = n;
        d = &DAT_00b2167c_00486440[id];
    }
    *d = *s;
}
#pragma code_seg()
