struct W678_00678AB0 { int v; W678_00678AB0() {} W678_00678AB0(int p) : v(p) {} W678_00678AB0(const W678_00678AB0 &o) : v(o.v) {} };
struct R678_00678AB0 { W678_00678AB0 a; W678_00678AB0 b; };
struct Q678_00678AB0;
void __cdecl FUN_00676f00_00678AB0(R678_00678AB0 *r, W678_00678AB0 a, W678_00678AB0 b, unsigned *px, unsigned x, int z);
struct Q678_00678AB0 { int *hdr; void M(W678_00678AB0 a, W678_00678AB0 b);
  __forceinline void EraseKey_00678AB0(unsigned &x) { R678_00678AB0 r; W678_00678AB0 wa; wa.v = (int)hdr; W678_00678AB0 wb; wb.v = hdr[2]; FUN_00676f00_00678AB0(&r, wb, wa, &x, x, 0); M(r.a, r.b); }
  __forceinline R678_00678AB0 ER(unsigned &x) { R678_00678AB0 r; W678_00678AB0 wa; wa.v = (int)hdr; W678_00678AB0 wb; wb.v = hdr[2]; FUN_00676f00_00678AB0(&r, wb, wa, &x, x, 0); return r; }
};
struct First678_00678AB0 { virtual void vfn_0x0(); Q678_00678AB0 q; char pad_0x08[0x58]; };
struct Second678_00678AB0 { virtual void F(unsigned x) = 0; };
struct O678_00678AB0 : First678_00678AB0, Second678_00678AB0 { virtual void F(unsigned x); };
#pragma code_seg(".text$00678AB0")
void O678_00678AB0::F(unsigned x)
{
    R678_00678AB0 r = q.ER(x);
    q.M(r.a, r.b);
}
#pragma code_seg()
// submitted: noratheexplora
