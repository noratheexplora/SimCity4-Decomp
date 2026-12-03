struct G187I_0080ED70 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G187Ptr_0080ED70 { G187I_0080ED70* p; void Rel() { if (p) p->Release(); } };
struct G187A_0080CD50_0080ED70 { void Base(); };
struct G187A_0080ED70 : G187A_0080CD50_0080ED70 {
    char pad[0xa0];
    G187Ptr_0080ED70 p0; G187Ptr_0080ED70 p1;
    void Fn();
};
#pragma code_seg(".text$0080ED70")
void G187A_0080ED70::Fn()
{
    p1.Rel();
    p0.Rel();
    Base();
}
#pragma code_seg()
