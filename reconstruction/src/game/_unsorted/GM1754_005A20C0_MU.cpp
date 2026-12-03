//@@block 005A20C0
struct Tag2_005A20C0 {};
struct Str2_005A20C0 {
    char* b; char* e; char* c;
    Str2_005A20C0();
    void assign(char* f, char* l, Tag2_005A20C0* t);
    __forceinline Str2_005A20C0& operator=(const Str2_005A20C0& o) { if (&o != this) { Tag2_005A20C0 t; assign(o.b, o.e, &t); } return *this; }
};
struct Head2_005A20C0 { int k; };
struct Rec2_005A20C0 : Head2_005A20C0, Str2_005A20C0 { int t; };
struct RecVec2_005A20C0 { Rec2_005A20C0* b; Rec2_005A20C0* e; };
struct UVec2_005A20C0 { unsigned* b; unsigned* e; unsigned* c; };
extern UVec2_005A20C0 DAT_00b22d2c_005A20C0;
struct Pair2_005A20C0 { float a, b; Str2_005A20C0 s; Pair2_005A20C0() : a(0), b(0) {} ~Pair2_005A20C0(); };
struct Y2_005A20C0 { unsigned char Set(Pair2_005A20C0* p); };
struct X2_005A20C0 { char pad[0xc]; Y2_005A20C0 y; };
struct Obj2_005A20C0 { char pad[0x490]; X2_005A20C0* x; };
void __cdecl FUN_0067a660_005A20C0(UVec2_005A20C0* v, RecVec2_005A20C0* r, int n);
float __cdecl FUN_0067bba0_005A20C0(Rec2_005A20C0* r);
#pragma code_seg(".text$005A20C0")
void __stdcall FUN_005a20c0_005A20C0(RecVec2_005A20C0* v, Obj2_005A20C0* o)
{
    FUN_0067a660_005A20C0(&DAT_00b22d2c_005A20C0, v, 2);
    Pair2_005A20C0 p;
    Str2_005A20C0* ps = v->b + DAT_00b22d2c_005A20C0.b[0];
    p.s = *ps;
    Rec2_005A20C0 *pb = v->b;
    p.a = FUN_0067bba0_005A20C0(&pb[DAT_00b22d2c_005A20C0.b[1]]);
    if ((unsigned)(DAT_00b22d2c_005A20C0.e - DAT_00b22d2c_005A20C0.b) > 2)
    {
        pb = v->b;
        p.b = FUN_0067bba0_005A20C0(&pb[DAT_00b22d2c_005A20C0.b[2]]);
    }
    else
    {
        p.b = p.a;
    }
    o->x->y.Set(&p);
}
#pragma code_seg()


