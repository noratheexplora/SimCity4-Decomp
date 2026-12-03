//@@block 00808FD0
struct G808FD0R { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25(); virtual void r26(); virtual bool V6c(void *, unsigned); };
struct G808FD0H { char id[4]; unsigned size; unsigned a, b; };
void *__cdecl G808FD0_New(unsigned);
void __cdecl G808FD0_Del(void *);
struct G808FD0F { G808FD0H *data; char *cur; char *end; bool Parse(int); bool Open(G808FD0R *s); };
#pragma code_seg(".text$00808FD0")
bool G808FD0F::Open(G808FD0R *s)
{
    G808FD0H h;
    if (s && !data)
    {
        void * a_405 = &h;
        if (s->V6c(a_405, 16) && h.id[0] == 'S' && h.id[1] == 'H' && h.id[2] == 'P' && h.id[3] == 'I')
        {
            unsigned n = (h.a * 8 + 0xf & 0xfffffff0) + 0x20;
            data = (G808FD0H *)G808FD0_New(n);
            if (data)
            {
                cur = (char *)data;
                *data = h;
                if (!s->V6c((char *)data + 0x10, n - 0x10))
                {
                    G808FD0_Del(data);
                    data = 0;
                    return false;
                }
                end = cur + 0x10;
                if (*(unsigned *)(end + 4) > n - 0x10)
                {
                    G808FD0_Del(data);
                    data = 0;
                    return false;
                }
                if (Parse(0)) return true;
            }
        }
    }
    return false;
}
#pragma code_seg()



