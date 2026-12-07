#include <hash_set>
#include <vector>
//@@block 00529FD0
typedef std::hash_set<unsigned long> HM_00529FD0;
struct Date_00529FD0 { int a[2]; void Ctor_00529FD0(); __forceinline Date_00529FD0() { Ctor_00529FD0(); } };
struct Rnd_00529FD0 { char p[0x9c8]; void Ctor_00529FD0(int); __forceinline Rnd_00529FD0(int s) { Ctor_00529FD0(s); } };
struct H { H* a; H* b; };
void* New(unsigned);
struct L { H* n; __forceinline L() { n = 0; H* h = (H*)New(0x14); h->a = h; h->b = h; n = h; } };
extern int VT_a81174, VT_a8298c, VT_a80784, VT_a83524, VT_a97e58, VT_a97e44, VT_a97e34, VT_a97e1c, VT_a97e08_00529FD0;
struct P0_00529FD0 { void* vt; };
struct Q4_00529FD0 { void* vt; Q4_00529FD0() { vt = &VT_a81174; } };
struct Q8_00529FD0 { void* vt; Q8_00529FD0() { vt = &VT_a8298c; } };
struct Qc_00529FD0 { void* vt; Qc_00529FD0() { vt = &VT_a80784; } };
struct Q10_00529FD0 { void* vt; Q10_00529FD0() { vt = &VT_a83524; } };
struct X : P0_00529FD0, Q4_00529FD0, Q8_00529FD0, Qc_00529FD0, Q10_00529FD0 {
    X() { P0_00529FD0::vt = &VT_a97e58; Q4_00529FD0::vt = &VT_a97e44; Q8_00529FD0::vt = &VT_a97e34; Qc_00529FD0::vt = &VT_a97e1c; Q10_00529FD0::vt = &VT_a97e08_00529FD0; } };
struct Z7_00529FD0 { int a[7]; Z7_00529FD0() { a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0; } };
struct M7_00529FD0 { int a[7]; M7_00529FD0() { a[0] = -2; a[1] = -2; a[2] = -2; a[3] = -2; a[4] = -2; a[5] = -2; a[6] = -2; } };
struct T529_00529FD0 : X {
    char b14_00529FD0; int x18; Date_00529FD0 x1c; int x24; Rnd_00529FD0 x28;
    char b9f0_00529FD0, b9f1_00529FD0; int x9f4_00529FD0, x9f8_00529FD0, x9fc_00529FD0, xa00_00529FD0; L xa04; HM_00529FD0 xa08;
    std::vector<int> a1c, a28; HM_00529FD0 a34; int a48_00529FD0; int a4c_00529FD0; std::vector<int> a50; int a5c_00529FD0, a60_00529FD0; char a64_00529FD0; HM_00529FD0 a68;
    Z7_00529FD0 a7c; char a98_00529FD0, a99_00529FD0; int a9c_00529FD0, aa0_00529FD0, aa4_00529FD0; HM_00529FD0 aa8; int abc_00529FD0, ac0_00529FD0; HM_00529FD0 ac4; int ad8;
    M7_00529FD0 adc; int af8_00529FD0, afc_00529FD0;
    T529_00529FD0();
};
#pragma code_seg(".text$00529FD0")
T529_00529FD0::T529_00529FD0() : b14_00529FD0(0), x18(0), x24(0), x28(-1), b9f0_00529FD0(1), b9f1_00529FD0(0), x9f4_00529FD0(0), x9f8_00529FD0(0), x9fc_00529FD0(0), xa00_00529FD0(0),
    a48_00529FD0(4), a4c_00529FD0(0), a5c_00529FD0(0), a60_00529FD0(0), a64_00529FD0(0), a98_00529FD0(0), a99_00529FD0(0), a9c_00529FD0(0), aa0_00529FD0(0), aa4_00529FD0(0), abc_00529FD0(0), ac0_00529FD0(0), af8_00529FD0(0), afc_00529FD0(0)
{
}
#pragma code_seg()
// submitted: wave10-a; model claude-opus-5-5
