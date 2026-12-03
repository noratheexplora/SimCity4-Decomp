struct I70_005D20A0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool V7(); };
struct C70_005D20A0 { char pad[0x1cc]; I70_005D20A0 *p; bool M(); };
#pragma code_seg(".text$005D20A0")
bool C70_005D20A0::M()
{
    I70_005D20A0 *q = p;
    if (q) return q->V7();
    return false;
}
#pragma code_seg()
