struct G174_S_0059BF10_0059BF10 { char b[20]; };
struct G174_V3_0059BF10_0059BF10 { float x, y, z; G174_V3_0059BF10_0059BF10() {} G174_V3_0059BF10_0059BF10(const G174_V3_0059BF10_0059BF10 &o) : x(o.x), y(o.y), z(o.z) {} };

struct G174_Err_0059BF10_0059BF10 { char b[26]; };
extern char DAT_00aa0330_0059BF10[];
extern char DAT_00b024f4_0059BF10[];
void G174PV_0059BF10_0059BF10(G174_V3_0059BF10_0059BF10* o, G174_S_0059BF10_0059BF10* s);
void G174Err_0059BF10_0059BF10(G174_Err_0059BF10_0059BF10* e, char* fmt, ...);
__declspec(noreturn) void __stdcall G174Throw_0059BF10_0059BF10(void* o, void* ti);
#pragma code_seg(".text$0059BF10")
G174_V3_0059BF10_0059BF10 G174F_0059BF10_0059BF10(G174_S_0059BF10_0059BF10* s, float lo, float hi)
{
    G174_V3_0059BF10_0059BF10 v;
    G174PV_0059BF10_0059BF10(&v, s);
    if (!(v.x < lo || v.x > hi || v.y < lo || v.y > hi || v.z < lo || v.z > hi))
        return v;
    G174_Err_0059BF10_0059BF10 er;
    G174Err_0059BF10_0059BF10(&er, DAT_00aa0330_0059BF10, (double)lo, (double)hi, (double)v.x, (double)v.y, (double)v.z);
    G174Throw_0059BF10_0059BF10(&er, DAT_00b024f4_0059BF10);
}
#pragma code_seg()
