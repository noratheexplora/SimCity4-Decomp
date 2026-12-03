//@@block 005E7A10
struct Cn5E7A10 { char *end; char *Find(int k); };
struct S5E7A10 { char pad[0x18]; Cn5E7A10 c; };
struct R5E7A10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual S5E7A10 *V3(); };
struct Q5E7A10 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual R5E7A10 *V18(); };
struct O5E7A10 { Q5E7A10 *q; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void V8(int a, int b, char *c); void M(int a, int b); };
#pragma code_seg(".text$005E7A10")
void O5E7A10::M(int a, int b)
{
    char *t = 0;
    if (q)
    {
        Q5E7A10 * c_38 = q;
        R5E7A10 *r = c_38->V18();
        if (r)
        {
            S5E7A10 *s = r->V3();
            if (s != 0)
            {
                char *n = s->c.Find(a);
                Cn5E7A10 c_11 = s->c;
                if (n != c_11.end)
                {
                    t = n + 0x24;
                }
            }
        }
    }
    V8(a, b, t);
}
#pragma code_seg()




