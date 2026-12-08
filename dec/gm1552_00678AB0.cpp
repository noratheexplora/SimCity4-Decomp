//@@block 00678AB0
struct W678 { int v; W678() {} W678(const W678 &o) : v(o.v) {} };
struct R678 { W678 a; W678 b; };
struct Q678 { void M(W678 a, W678 b); };
void __cdecl FUN_00676f00(R678 *r, W678 a, W678 b, unsigned *px, unsigned x, int z); // 6 pushes
struct O678 { char pad[0x5c]; Q678 q; void F(unsigned x); };
#pragma code_seg(".text$00678AB0")
void O678::F(unsigned x)
{
    R678 r;
    int *o = *(int **)((char *)this - 0x5c + 0x5c - 0x5c);
    W678 wa; wa.v = (int)o;
    W678 wb; wb.v = o[2];
    FUN_00676f00(&r, wb, wa, &x, x, 0);
    ((Q678 *)((char *)this - 0x5c))->M(r.a, r.b);
}
#pragma code_seg()







