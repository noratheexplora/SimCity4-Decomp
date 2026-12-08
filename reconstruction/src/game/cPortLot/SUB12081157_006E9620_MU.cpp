//@@block 006E9620
struct FV6E_006E9620 { float v; };
extern FV6E_006E9620 DAT_00b0d418_006E9620;
extern FV6E_006E9620 DAT_00b4a5a8_006E9620;
struct E6E_006E9620 { char pad[0x10]; unsigned cap; char pad2[0xc]; };
struct T6E_006E9620 { char pad[0x14]; E6E_006E9620* arr; };
struct C6E_006E9620 {
    int m0; int idx; T6E_006E9620* t; int mc; int m10; FV6E_006E9620 res;
    FV6E_006E9620 FUN_006e9620(float f, unsigned n);
};
#pragma code_seg(".text$006E9620")
FV6E_006E9620 C6E_006E9620::FUN_006e9620(float f, unsigned n)
{
    float c = (float)t->arr[idx].cap;
    c *= f;
    float u = (float)n;
    if (u <= 0.0f) { FV6E_006E9620 r = DAT_00b0d418_006E9620; res = r; return r; }
    if (!(c <= 0.0f || u > c)) { FV6E_006E9620 r; r.v = 1.0f - u / c; res = r; return r; }
    FV6E_006E9620 r = DAT_00b4a5a8_006E9620; res = r; return r;
}
#pragma code_seg()
// submitted: dv5-a; model claude-fable-5-2
