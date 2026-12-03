//@@block 005E58F0
struct G14h_Base { void* vt; void* a; void* b; void Free(void*); };
#define G14H_M(n, v) extern void* v; struct G14h_M##n : G14h_Base { __forceinline ~G14h_M##n() { vt = &v; Free(a); Free(b); } };
G14H_M(0, g14h_vt0)
G14H_M(1, g14h_vt1)
G14H_M(2, g14h_vt2)
G14H_M(3, g14h_vt3)
G14H_M(4, g14h_vt4)
G14H_M(5, g14h_vt5)
G14H_M(6, g14h_vt6)
G14H_M(7, g14h_vt7)
G14H_M(8, g14h_vt8)
struct G14h_Owner {
    G14h_M0 m0; G14h_M1 m1; G14h_M2 m2; G14h_M3 m3; G14h_M4 m4; G14h_M5 m5; G14h_M6 m6; G14h_M7 m7; G14h_M8 m8;
    ~G14h_Owner();
};
#pragma code_seg(".text$005E58F0")
G14h_Owner::~G14h_Owner()
{
}
#pragma code_seg()




