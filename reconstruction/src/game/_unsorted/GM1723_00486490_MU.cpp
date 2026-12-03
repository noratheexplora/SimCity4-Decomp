struct Tag486_00486490 {};
extern "C" unsigned long __cdecl FUN_0090fe93_00486490(const char*);
struct SS486_00486490 {
    char* b; char* e; char* cap;
    void assign(const char* f, const char* l, const Tag486_00486490& t);
    SS486_00486490& operator=(const SS486_00486490& o) { if (&o != this) { Tag486_00486490 t; assign(o.b, o.e, t); } return *this; }
};
struct IB486_00486490 { virtual void v0_00486490(); };
struct RZS486_00486490 : IB486_00486490, SS486_00486490 { RZS486_00486490& operator=(const RZS486_00486490& o) { SS486_00486490::operator=(o); return *this; } };
struct Map486_00486490 { RZS486_00486490& operator[](const unsigned& k); };
extern Map486_00486490 DAT_00b21690_00486490;
struct O486_00486490 { virtual void v0_00486490(); virtual void v1_00486490(); virtual void v2_00486490(); virtual void v3(); virtual void v4(); virtual const char* Name(); };
#pragma code_seg(".text$00486490")
void __cdecl F_00486490_00486490(O486_00486490* o, RZS486_00486490* s)
{
    unsigned n = FUN_0090fe93_00486490(o->Name());
    RZS486_00486490 *d;
    {
        unsigned id = n;
        d = &DAT_00b21690_00486490[id];
    }
    *d = *s;
}
#pragma code_seg()
