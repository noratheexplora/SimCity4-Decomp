struct G17Sv { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();  virtual void Fn(void *p, int n); };
void __cdecl F007dc2c0();
G17Sv *__cdecl F00602600();
struct G17Vw { char pad[0xc]; bool on; char pad2[0x50-0xd]; char data[1]; void Shutdown(); };
#pragma code_seg(".text$00562D60")
void G17Vw::Shutdown()
{
    if (on) {
        F007dc2c0();
        G17Sv *s = F00602600();
        s->Fn(data, 0xc0);
    }
}
#pragma code_seg()
