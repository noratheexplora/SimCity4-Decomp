struct B70_00777CF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void V9(int k, void *t, int z); };
struct A70_00777CF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual B70_00777CF0 *V6(); };
struct C70_00777CF0 { int pad[3]; A70_00777CF0 *t; void M(); };
#pragma code_seg(".text$00777CF0")
void C70_00777CF0::M()
{
    t->V6()->V9(0xf, t, 0);
}
#pragma code_seg()
