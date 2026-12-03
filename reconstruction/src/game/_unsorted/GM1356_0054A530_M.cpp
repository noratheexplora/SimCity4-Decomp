//@@block 0054A530
void __cdecl FUN_0090cf63_0054A530(void *p);
struct U_0054A530 { virtual void q0_0054A530(); virtual void q1_0054A530(); virtual void Release(); };
struct RP_0054A530 { U_0054A530 *p; ~RP_0054A530() { if (p) p->Release(); } };
struct Str_0054A530 { void *p; ~Str_0054A530() { if (p) FUN_0090cf63_0054A530(p); } };
struct B0_0054A530 { char d[0x1ec]; ~B0_0054A530(); };
struct M204_0054A530 { char d[0x28]; ~M204_0054A530(); };
struct D22c_0054A530 { char d[0x44]; ~D22c_0054A530(); };
struct S_0054A530 {
    B0_0054A530 b0;
    RP_0054A530 r1ec, r1f0;
    char pad1f4[0x204 - 0x1f4];
    M204_0054A530 m204;
    D22c_0054A530 m22c;
    RP_0054A530 r270;
    char pad274[0x27c - 0x274];
    RP_0054A530 r27c, r280;
    Str_0054A530 s284;
    char pad288[0x290 - 0x288];
    RP_0054A530 r290, r294, r298, r29c;
    ~S_0054A530();
};
#pragma code_seg(".text$0054A530")
S_0054A530::~S_0054A530()
{
}
#pragma code_seg()

