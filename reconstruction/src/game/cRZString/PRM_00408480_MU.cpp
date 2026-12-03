extern "C" unsigned __fastcall strlen(const char *);
#pragma intrinsic(strlen)
extern int PTR_00a80810_00408480[];
template <class T> struct W_prmw_00408480 { T v; W_prmw_00408480() {} W_prmw_00408480(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00408480 &operator=(T x) { v = x; return *this; } };
struct B408_00408480 { char *a, *b, *c; void Range_00407FA0(const char *f, const char *l, const char **al);  B408_00408480() { a = 0; b = 0; c = 0; } };
struct Z408_00408480 { int vt; B408_00408480 s; int x; Z408_00408480 *Ctor(const char *p); };
#pragma code_seg(".text$00408480")
Z408_00408480 *Z408_00408480::Ctor(const char *p)
{
    s.B408_00408480::B408_00408480();
    {
        const char * c_2 = p;
        const char * c_40 = c_2;
        s.Range_00407FA0(c_40, c_40 + strlen(c_40), &p);
    }
    vt = (int)PTR_00a80810_00408480;
    x = 0;
    return this;
}
#pragma code_seg()
