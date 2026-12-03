extern char PTR_00a9403c_004ED6A0[];
struct I_4ED_004ED6A0 { virtual void a0_004ED6A0(); virtual void a1_004ED6A0(); virtual void Release(); };
struct Ref_4ED_004ED6A0 { I_4ED_004ED6A0 *p; ~Ref_4ED_004ED6A0() { if (p) p->Release(); } };
struct X_4ED_004ED6A0 { void *vt; int m4; Ref_4ED_004ED6A0 r8, rc, r10, r14, r18, r1c; ~X_4ED_004ED6A0(); };
#pragma code_seg(".text$004ED6A0")
X_4ED_004ED6A0::~X_4ED_004ED6A0()
{
    vt = PTR_00a9403c_004ED6A0;
}
#pragma code_seg()
