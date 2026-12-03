struct G21S { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6(); virtual void Put(int x); virtual void b0();virtual void b1();virtual void b2();virtual void b3();virtual void b4();virtual void b5();virtual void b6();virtual void b7();virtual void b8();virtual void b9(); virtual bool Ok(); };
struct G21At { char pad[0x58]; bool F00517fd0(G21S *s); bool Write(G21S *s); };
void __cdecl F005db190(G21S *s, void *c);
#pragma code_seg(".text$00518230")
bool G21At::Write(G21S *s)
{
    F00517fd0(s);
    s->Put(1);
    F005db190(s, (char*)this + 0x58);
    return !s->Ok();
}
#pragma code_seg()
