struct I86_00752CD0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V7(int x); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual bool V18(); };
extern unsigned char DAT_00b4c741;
void F86_005D9FD0(I86_00752CD0 *p, unsigned char x);
struct C86_00752CD0 { bool M(I86_00752CD0 *p); };
#pragma code_seg(".text$00752CD0")
bool C86_00752CD0::M(I86_00752CD0 *p)
{
    if (!p->V18()) {
        p->V7(1);
        F86_005D9FD0(p, DAT_00b4c741);
    }
    return !p->V18();
}
#pragma code_seg()
