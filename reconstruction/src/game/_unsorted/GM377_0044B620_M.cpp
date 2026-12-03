struct I44_0044B620 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct P44_0044B620 { I44_0044B620 *p; P44_0044B620() : p(0) {} ~P44_0044B620() { if (p) p->Rel(); } };
struct T44_0044B620 { char pad[0x4c]; P44_0044B620 *o; I44_0044B620 *F(); };
#pragma code_seg(".text$0044B620")
I44_0044B620 *T44_0044B620::F()
{
    I44_0044B620 *res = (o ? (const P44_0044B620 &)*o : P44_0044B620()).p;
    return res;
}
#pragma code_seg()
