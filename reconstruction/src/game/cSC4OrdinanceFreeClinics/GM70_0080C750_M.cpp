struct I70_0080C750 { virtual void a0(); virtual void a1(); virtual void V2(); };
struct C70_0080C750 { char p[0xa0]; I70_0080C750 *o; void M(); void B_0080C9D0(); };
#pragma code_seg(".text$0080C750")
void C70_0080C750::M()
{
    I70_0080C750 *q = o;
    if (q) {
        o = 0;
        q->V2();
    }
    B_0080C9D0();
}
#pragma code_seg()
