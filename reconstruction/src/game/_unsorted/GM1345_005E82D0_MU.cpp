//@@block 005E82D0
struct O { virtual void v0_005E82D0(); virtual void v1_005E82D0(); virtual void Rls(); virtual void v3(); virtual void Fin(int f); };
struct Itm_005E82D0 { char pad[0x24]; O *o; };
struct It5E82D0_005E82D0 { Itm_005E82D0 *p; It5E82D0_005E82D0(Itm_005E82D0 *q) : p(q) {} It5E82D0_005E82D0(const It5E82D0_005E82D0 &o) : p(o.p) {} };
struct Cn_005E82D0 { Itm_005E82D0 *cur; Itm_005E82D0 *F662840(int k); void F5e7be0(It5E82D0_005E82D0 i); };
struct T { char pad[8]; Cn_005E82D0 c; void Go(int k); };
#pragma code_seg(".text$005E82D0")
void T::Go(int k)
{
    Cn_005E82D0 *p = &c;
    Itm_005E82D0 *i = p->F662840(k);
    if (i != p->cur) {
        if (i->o != 0) {
            i->o->Fin(1);
            i->o->Rls();
            i->o = 0;
        }
        p->F5e7be0(It5E82D0_005E82D0(i));
    }
}
#pragma code_seg()




