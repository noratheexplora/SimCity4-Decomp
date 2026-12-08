//@@block 006E9620
struct FV6E { float v; };
extern FV6E DAT_00b0d418;
extern FV6E DAT_00b4a5a8;
struct E6E { char pad[0x10]; unsigned cap; char pad2[0xc]; };
struct T6E { char pad[0x14]; E6E* arr; };
struct C6E {
    int m0; int idx; T6E* t; int mc; int m10; FV6E res;
    FV6E FUN_006e9620(float f, unsigned n);
};
#pragma code_seg(".text$006E9620")
FV6E C6E::FUN_006e9620(float f, unsigned n)
{
    float c = (float)t->arr[idx].cap;
    c *= f;
    float u = (float)n;
    if (u <= 0.0f) { FV6E r = DAT_00b0d418; res = r; return r; }
    if (!(c <= 0.0f || u > c)) { FV6E r; r.v = 1.0f - u / c; res = r; return r; }
    FV6E r = DAT_00b4a5a8; res = r; return r;
}
#pragma code_seg()
// submitted: dv5-a; model claude-fable-5-2
