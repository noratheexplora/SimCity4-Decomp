struct In236_0053DEB0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void Read(void *b, int n); };
struct Str236_0053DEB0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void Put(void *b, int n);
  char *a; char *e;
  char F90e443(void *p, int n); };
extern void *DAT_00b09fe4;
struct Fac236_0053DEB0 { bool ReadString(In236_0053DEB0 *in, Str236_0053DEB0 *s, int *cnt); };
#pragma code_seg(".text$0053DEB0")
bool Fac236_0053DEB0::ReadString(In236_0053DEB0 *in, Str236_0053DEB0 *s, int *cnt)
{
    char c;
    if (s->a != s->e)
    {
        *s->a = 0;
        s->e = s->a;
    }
    while (*cnt != 0)
    {
        in->Read(&c, 1);
        --*cnt;
        if (c == '\r')
        {
            in->Read(&c, 1);
            --*cnt;
            break;
        }
        if (c == '\n')
        {
            break;
        }
        (*(Str236_0053DEB0 * volatile*)&s)->Put(&c, 1);
    }
    if ((s->a) != s->e && s->F90e443(DAT_00b09fe4, 2))
    {
        return ReadString(in, s, cnt);
    }
    return s->a != s->e;
}
#pragma code_seg()
