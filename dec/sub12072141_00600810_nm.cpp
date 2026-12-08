//@@block 00600810
void *opnew_90cf54(unsigned n);
void opdel_90cf63(void *p);
void strerr_9dd0a0(const char *s);
struct CharEq { char c; };
char *find_44a4b0(char *f, char *l, CharEq p, void *tag);
char *search_4426c0(char *f, char *l, const char *a, const char *b, void *tag);
struct B {
    char *b; char *e; char *c;
    void rng_407fa0(const char *f, const char *l, void *a);
    void rng_408420(const char *f, const char *l, void *a);
    void append_4081d0(const char *f, const char *l, void *a);
    int erase_4425c0(unsigned p, unsigned n);
    void appsub_600450(B *s, unsigned p, unsigned n);
};
struct S { int vt; B in; unsigned ref; void trim_90e8a6(); };
struct IStr {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual const char *Data(); virtual int Size();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void Assign(void *o);
};
struct Exp {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual bool Look(S *k, S *v);
    bool Expand(IStr *in, IStr *out);
};
#pragma code_seg(".text$00600810")
bool Exp::Expand(IStr *in, IStr *out)
{
    bool ok = true;
    int sz = in->Size();
    const char *dt = in->Data();
    S s;
    s.in.b = 0;
    s.in.e = 0;
    s.in.c = 0;
    const char * a_104 = dt + sz;
    s.in.rng_407fa0(dt, a_104, &out);
    s.vt = 0xa80810;
    s.ref = 0;
    S r;
    r.vt = 0xa80810;
    r.in.b = 0;
    r.in.e = 0;
    r.in.c = 0;
    char *rb = (char *)opnew_90cf54(8);
    r.in.b = rb;
    r.in.e = rb;
    r.in.c = rb + 8;
    *rb = 0;
    r.vt = 0xa80810;
    char *e = s.in.e;
    char *b = s.in.b;
    unsigned len = e - b;
    r.ref = 0;
    unsigned pos;
    char *it;
    CharEq q;
    {
        char * c_496 = *(char * *)&e;
        if (len != 0 && (q.c = '#', it = find_44a4b0(b, c_496, q, &out)) != s.in.e)
        {
            pos = it - b;
        }
        else
        {
            pos = 0xffffffff;
        }
    }
    if (pos < len)
    {
        unsigned i;
        void *  a_7 = &out;
        if (len < 2 || (it = search_4426c0(b, s.in.e, "##", (const char *)"##" + 2, a_7)) == s.in.e)
        {
            i = 0xffffffff;
        }
        else
        {
            i = it - b;
        }
        if (i < len)
        {
            do
            {
                s.in.erase_4425c0(i, 1);
                b = s.in.b;
                char *e2 = s.in.e;
                b[i] = 0;
                len = e2 - b;
                const char * a_1153 = ((const char *)"##" + 2);
                if (len >= 2 && (it = search_4426c0(b, e2, "##", a_1153, &out)) != e2)
                {
                    i = it - b;
                }
                else
                {
                    i = 0xffffffff;
                }
            }
            while (i < len);
        }
        len = s.in.e - b;
        unsigned start = 0;
        if (pos < len)
        {
            do
            {
                unsigned n = pos - start;
                if (start > len)
                {
                    strerr_9dd0a0("basic_string");
                }
                unsigned rem = len - start;
                unsigned take = *(rem < n ? &rem : &n);
                r.in.append_4081d0(b + start + take - take, b + start + take, &out);
                unsigned next = pos + 1;
                unsigned close;
                char *e3;
                CharEq q2;
                if (next < len && (e3 = s.in.e, q2.c = '#', it = find_44a4b0(b + next, e3, q2, &out)) != e3)
                {
                    close = it - b;
                }
                else
                {
                    close = 0xffffffff;
                }
                start = close + 1;
                if (close >= len)
                {
                    B * a_16 = &s.in;
                    r.in.appsub_600450(a_16, pos, len - pos);
                    goto tail;
                    start = len;
                }
                {
                    close = close - pos - 1;
                    S key;
                    key.in.b = 0;
                    key.in.e = 0;
                    key.in.c = 0;
                    if (next > len)
                    {
                        strerr_9dd0a0("basic_string");
                    }
                    else
                    {
                        unsigned rem2 = len - next;
                        const unsigned *m2 = rem2 < close ? &rem2 : &close;
                        void * a_1218 = &out;
                        key.in.rng_408420(b + next, b + next + *m2, a_1218);
                    }
                    key.vt = 0xa80810;
                    key.ref = 0;
                    S val;
                    val.in.b = 0;
                    val.in.e = 0;
                    val.in.c = 0;
                    char *vb = (char *)opnew_90cf54(8);
                    val.in.c = vb + 8;
                    val.in.b = vb;
                    val.in.e = vb;
                    *vb = 0;
                    val.vt = 0xa80810;
                    val.ref = 0;
                    key.trim_90e8a6();
                    S * a_51 = &key;
                    bool got = Look(a_51, &val);
                    if (!got)
                    {
                        ok = got;
                    }
                    r.in.append_4081d0(val.in.b, val.in.e, &out);
                    val.vt = 0xa80810;
                    if (val.in.b)
                    {
                        opdel_90cf63(val.in.b);
                    }
                    key.vt = 0xa80810;
                    if (key.in.b)
                    {
                        opdel_90cf63(key.in.b);
                    }
                }
                {
                    char *e4;
                    CharEq q3;
                    if (start < len && (e4 = s.in.e, q3.c = '#', it = find_44a4b0(b + start, e4, q3, &out)) != e4)
                    {
                        pos = it - b;
                    }
                    else
                    {
                        pos = 0xffffffff;
                    }
                }
            }
            while (pos < len);
        }
        tail:
        if (start < len)
        {
            B * a_1202 = &s.in;
            r.in.appsub_600450(a_1202, start, s.in.e - start - b);
        }
        {
            char *rp = r.in.b;
            unsigned j = 0;
            int rn = r.in.e - rp;
            if (rn != 0)
            {
                do
                {
                    if (rp[j] == 0)
                    {
                        rp[j] = '#';
                        rp = r.in.b;
                    }
                    j++;
                }
                while (j < rn);
            }
        }
        out->Assign(&r);
    }
    else
    {
        if (in != out)
        {
            out->Assign(in);
        }
    }
    r.vt = 0xa80810;
    if (r.in.b)
    {
        opdel_90cf63(r.in.b);
    }
    if (b)
    {
        opdel_90cf63(b);
    }
    return ok;
    s.vt = 0xa80810;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00600810
// cleaner: volatile removed (automatic)
