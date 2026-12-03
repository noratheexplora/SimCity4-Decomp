struct G187I_0053CB80 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G187Ptr_0053CB80 { G187I_0053CB80* p; void Rel() { if (p) p->Release(); } };
void G187Free_0090CF63(void*);
struct G187B_00504E70_0053CB80 { void Base(); };
struct G187B_0053CB80 : G187B_00504E70_0053CB80 {
    char pad[0x2d0];
    void* p0; char pad2[0x14]; G187Ptr_0053CB80 p1;
    void Fn();
};
#pragma code_seg(".text$0053CB80")
void G187B_0053CB80::Fn()
{
    p1.Rel();
    if (p0) G187Free_0090CF63(p0);
    Base();
}
#pragma code_seg()
