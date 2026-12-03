struct G22St { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void V7(void *p); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual bool V18(); };
void __cdecl Sub_5db5d0(G22St *s, void *d);
struct G22Rd { char pad[0x58]; char data[4]; void Pre(G22St *s); bool Read(G22St *s); };
#pragma code_seg(".text$00518270")
bool G22Rd::Read(G22St *s)
{
    G22St *p = s;
    Pre(p);
    p->V7(&s);
    Sub_5db5d0(p, data);
    return !p->V18();
}
#pragma code_seg()
