struct G43P {
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual void v3();
 virtual void v4();
 virtual void v5();
 virtual void v6();
 virtual void v7();
 virtual void v8();
 virtual void v9();
 virtual void v10();
 virtual void v11();
 virtual void v12(void *a); };
void __cdecl A5A4AD0(G43P *, void *);
void __cdecl A5DB4B0(G43P *, void *);
#pragma code_seg(".text$005AB860")
void __cdecl G43Q(G43P *s, char *d)
{
    A5A4AD0(s, d);
    A5DB4B0(s, d + 0xc);
    s->v12(d + 0x18);
}
#pragma code_seg()
