struct G21Os { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11(); virtual void Put(int v); };
struct G21Ob { char pad[0x18]; int f; };
void __cdecl F005a3cc0(G21Os *a, G21Ob *b);
void __cdecl F005dad50(G21Os *a, void *b);
#pragma code_seg(".text$005AB3C0")
void __cdecl G21Out(G21Os *a, G21Ob *b)
{
    F005a3cc0(a, b);
    F005dad50(a, (char *)b + 0xc);
    a->Put(b->f);
}
#pragma code_seg()
