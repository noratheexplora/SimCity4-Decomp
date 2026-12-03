struct G66F_1_005DA170 { void* H(void* a); };
struct G66F_0_005DA170 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();
 virtual void Fn(void** p); };
#pragma code_seg(".text$005DA170")
G66F_0_005DA170* __cdecl gm66_005DA170(G66F_0_005DA170* p, G66F_1_005DA170* b) {
    G66F_0_005DA170* o = p;
    void* q;
    o->Fn(&q);
    b->H(q);
    return o;
}
#pragma code_seg()
