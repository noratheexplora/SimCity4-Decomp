//@@block 00797EC0
struct R309 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); };
struct B309 { void Base(); };
void __cdecl Free_0090CF63(void*);
void __cdecl Del_005E5620(void*);
extern char PTR_00ab64b8;
extern char PTR_00ab64a0;
extern char PTR_00ab6488;
int __cdecl F1241_005e5620(int);
struct R1241_797E { virtual void p0(); virtual void p1(); virtual int f(); };
struct T1241_0090d964 { int m(); };
struct T1241_0099e1a2 { int m(); };
struct V1241_00797EC0 { int m(int a0); };
#pragma code_seg(".text$00797EC0")
int V1241_00797EC0::m(int a0)
{
    *(int volatile*)this = (int)&PTR_00ab64b8;
    *(int volatile*)((char*)this + 216) = (int)&PTR_00ab64a0;
    *(int volatile*)((char*)this + 224) =(int)&PTR_00ab6488;
    int pf0 = *(int volatile*)((char*)this + 240);
    if (pf0) {
        int r3 = ((R1241_797E*)pf0)->f();
    }
    int r4 = ((T1241_0090d964*)((char*)this + 216))->m();
    int r5 = ((T1241_0099e1a2*)this)->m();
    if ((a0 & 1)) {
        int r6 = F1241_005e5620((int)this);
    }
    return (int)this;
}
#pragma code_seg()





