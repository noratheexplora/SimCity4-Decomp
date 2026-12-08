// NM 0067C060: clean rewrite: hidden-ptr V3 return, Vec with real dtor (no EH), b/e locals before the size check; 76 -> 66 (my fdiff count). Left: orig has one more 4-byte slot (frame 0x38 vs 0x34) holding a dead copy of the default
struct G201El_0067C060 { char d[0x14]; };
struct G201Str_0067C060 { char d[0x1a]; };
struct G201Vec_0067C060 { G201El_0067C060 *b, *e, *c; G201Vec_0067C060() { b = 0; e = 0; c = 0; } unsigned size() const { return e - b; } void Dtor00419140(); ~G201Vec_0067C060() { Dtor00419140(); } };
struct G201V3_0067C060 { float x, y, z; G201V3_0067C060(const float &k) : x(k), y(k), z(k) {} G201V3_0067C060(const G201V3_0067C060& o) : x(o.x), y(o.y), z(o.z) {} };
extern float DAT_00b479b0;
extern char DAT_00aaee24[];
extern char DAT_00b024f4[];
void __cdecl G201Str_0067A250(G201Str_0067C060 *s, const char *m);
void __stdcall G201Throw_009EF84F(void *o, void *ti);
void __cdecl G201Fill_0067B3B0(G201Vec_0067C060 *v, void *e);
float __cdecl G201Pf_0067BBA0(G201El_0067C060 *e);
#pragma code_seg(".text$0067C060")
G201V3_0067C060 __cdecl G201Parse_0067C060(void* src)
{
    G201Vec_0067C060 v;
    G201Fill_0067B3B0(&v, src);
    G201El_0067C060 *b = v.b, *e = v.e;
    unsigned n = e - b;
    if (n > 3)
    {
        G201Str_0067C060 s;
        G201Str_0067A250(&s, DAT_00aaee24);
        G201Throw_009EF84F(&s, DAT_00b024f4);
    }
    G201V3_0067C060 r(DAT_00b479b0);
    if (b != e)
        r.x = G201Pf_0067BBA0(b);
    if (n > 1)
        r.y = G201Pf_0067BBA0(&b[1]);
    if (n > 2)
        r.z = G201Pf_0067BBA0(&b[2]);
    return r;
}
#pragma code_seg()
// submitted: wave9-a; model claude-opus-5-5
// fixes-bug: best draft uses volatile and has one parameter: it passes the hidden return pointer to the fill call, the original passes the second (real) argument; clean version returns the vector by value
// improves: 0067C060
