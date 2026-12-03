template <class T> struct W_prmw_007D6AB0 { T v; W_prmw_007D6AB0() {} W_prmw_007D6AB0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007D6AB0 &operator=(T x) { v = x; return *this; } };
struct GM23V3_007D6AB0 { int x, y, z; GM23V3_007D6AB0 &operator=(const GM23V3_007D6AB0 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct GM23R_007D6AB0 { virtual void a0_007D6AB0();virtual void a1_007D6AB0();virtual void a2();virtual void a3_007D6AB0();virtual void a4_007D6AB0();virtual void a5_007D6AB0();virtual void a6_007D6AB0();virtual void a7_007D6AB0();virtual void a8();virtual void a9_007D6AB0();virtual void a10_007D6AB0();virtual void a11_007D6AB0();virtual void a12_007D6AB0();virtual void a13_007D6AB0();virtual void a14_007D6AB0();virtual void a15_007D6AB0();virtual void a16_007D6AB0();virtual void a17_007D6AB0();virtual void a18_007D6AB0();virtual void a19_007D6AB0(); virtual void Go(); };
extern GM23R_007D6AB0 *g_b43dd0_007D6AB0;
struct GM23L_007D6AB0 { virtual void a0_007D6AB0();virtual void a1_007D6AB0();virtual void a2();virtual void a3_007D6AB0();virtual void a4_007D6AB0();virtual void a5_007D6AB0(); virtual bool Has_007D6AB0(int);
  char p1[0x1c-4]; int id; char p2[0x178-0x20]; bool on; GM23V3_007D6AB0 tint; float amt;
  void SetLightingTint(const GM23V3_007D6AB0 &v, float f); };
#pragma code_seg(".text$007D6AB0")
void GM23L_007D6AB0::SetLightingTint(const GM23V3_007D6AB0 &v, float f)
{
on = true; tint = v; amt = f; bool h = Has_007D6AB0(id); if (h) g_b43dd0_007D6AB0->Go();
}
#pragma code_seg()
