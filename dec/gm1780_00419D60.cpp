#define D1(n) virtual void n();
#define D2(n) D1(n##0) D1(n##1)
#define D4(n) D2(n##a) D2(n##b)
#define D8(n) D4(n##a) D4(n##b)
#define D16(n) D8(n##a) D8(n##b)
#define D32(n) D16(n##a) D16(n##b)
void __cdecl FUN_0090cf63(void *p);
extern const char *DAT_00b07d08;
extern char VT_00a80810;
extern void FUN_004199b0_dummy();
struct Ob3 {
    D2(oa) D1(oz) virtual void S3(int); D2(ob) D1(oc)
    virtual void S7(int);
    D2(od) D1(oe)
    virtual void S11(int);
    D8(of) D2(og)
    virtual int S22(int);
    D8(oh) D2(oi)
    virtual void S33(const void *);
    D4(oj)
    virtual void S38(int);
};
struct Sb { void *vt; void *buf; };
struct Res {
    int id; unsigned p4; Ob3 *obj; char ok; Sb s;
    void Get_004084e0(void *mgr, const char *name, char idx); int _pad_prm[3]; };
struct Mg {
    D8(ma) D2(mb) D1(mc)
    virtual void S11(int);
    D16(md) D8(me) D1(mf)
    virtual void S37(const char *);
    D16(mg) D8(mh) D2(mi)
    virtual int S64(int);
};
struct Ad;
struct Ad {
    D4(aa) D2(ab) D1(ac)
    virtual Ob3 *S7(int);
    char pad[0x58 - 4];
    void *f58;
    bool F();
    char Fn_004199b0(int);
};
#pragma code_seg(".text$00419D60")
bool Ad::F()
{
    {
        Res r;
        r.Get_004084e0(f58, DAT_00b07d08, 0);
        if (!r.ok)
        {
            if (r.s.buf)
            {
                FUN_0090cf63(r.s.buf);
            }
            return false;
        }
        r.obj->S7(r.id);
        if (r.s.buf != 0)
        {
            FUN_0090cf63(r.s.buf);
        }
        ((Mg *)f58)->S37(DAT_00b07d08);
        {
            int n = ((Mg *)f58)->S64(-1);
            ((Mg *)f58)->S11(1);
            int i = 1;
            if (n >= i)
            {
                do
                {
                    r.Get_004084e0(f58, DAT_00b07d08, i);
                    if (r.ok)
                    {
                        {
                            Ob3 *o = r.obj;
                            o->S33((const void *)0xa81394);
                            o->S38(-2);
                            int x = o->S22(-1);
                            o->S11(1);
                            if (x)
                            {
                                Ob3 *y = S7(x);
                                if (y)
                                {
                                    y->S3(i);
                                }
                                else
                                {
                                    Fn_004199b0(i);
                                }
                            }
                            o->S7(r.id);
                        }
                    }
                    (r.s).vt = &VT_00a80810;
                    if (r.s.buf != 0)
                    {
                        FUN_0090cf63(r.s.buf);
                    }
                    i++;
                }
                while (i <= n);
            }
        }
    }
    return true;
}
#pragma code_seg()
