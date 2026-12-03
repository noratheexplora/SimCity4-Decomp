//@@block 00677B10
struct G321El { int a; const char* s; int c, d, e; };
struct G321W { char pad[0x18]; const char* s; };
struct G321Vec { G321W* b; G321W* e; };
struct G321E { char b[0x1c]; };
struct G321B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Put(const char *s); };
struct G321X0 { virtual void x0(); int x0f; };
struct G321D : virtual G321X0, virtual G321B { virtual void own(); int x; };
struct G321H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Set(G321B *b); };
void __cdecl G321_250(G321E* e, const char* msg);
extern "C" __declspec(noreturn) void __stdcall __CxxThrowException(void*, void*);
extern char DAT_00b024f4[];
struct G321Q : G321H { void F(G321Vec *v, G321D *d); };
#pragma code_seg(".text$00677B10")
void G321Q::F(G321Vec *v, G321D *d)
{
    if (((char *)v->e - (char *)v->b) / 0x14 != 2) {
        G321E ex;
        G321_250(&ex, "Expected (one) namespace name");
        __CxxThrowException(&ex, DAT_00b024f4);
    }
    Set(d);
    d->Put(v->b->s);
}
#pragma code_seg()


