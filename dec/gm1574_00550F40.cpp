//@@block 00550F40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Mg { V4 V4 V1 virtual void f24(unsigned, int, int, void*, unsigned*, int); };
struct Res { V1 virtual void add(); virtual void rel(); V16 V16 V4 V4 V4 V1 V1 virtual Mg* f_c4(); V1 V1 V1 virtual char f_d4(unsigned, char, unsigned char); };
struct Rg { V4 V4 V4 V1 V1 V1 virtual Res** f3c(unsigned, unsigned, int, unsigned); };
struct Rm { V16 V16 V4 V4 virtual Rg* f_a0(); };
extern Rm* DAT_00b43cec;
extern char DAT_00b21d78[];
struct A1 { W_prmw<unsigned> a; unsigned b; };
struct A2 { Res* p; unsigned id; char flag; };
struct LS { V64 V64 V4 V4 V4 V1 virtual char f234();
  unsigned char FUN_0054e6f0(Res*, Res**, char, unsigned char*);
  char FUN_0054ea30();
  char FUN_00550f40(A1* a1, A2* a2);
};
#pragma code_seg(".text$00550F40")
char LS::FUN_00550f40(A1* a1, A2* a2)
{
    Res *old;
    Res *nw;
    unsigned char buf[4];
    Rg* rg = DAT_00b43cec->f_a0();
    unsigned k = a1->b;
    int z = (k >> 24) & 0xf;
    unsigned char h = (unsigned char)(k >> 8);
    unsigned a_6 = a1->a;
    Res** pp = rg->f3c(a_6, k, 0, z);
    int rot;
    char rc;
    Mg* mg;
    unsigned char cnt;
    unsigned char i;
    unsigned char c;
    if (!pp)
    {
        goto fail;
    }
    {
        nw = *pp;
        old = a2->p;
        if (nw != old)
        {
            if (nw)
            {
                nw->add();
            }
            a2->p = nw;
            if (old)
            {
                old->rel();
            }
        }
    }
    if (!a2->p)
    {
        goto fail;
    }
    rot = ((int)(unsigned char)k + 2) % 4;
    rc = (char)(((int)(unsigned char)k + 2) % 4);
    mg = a2->p->f_c4();
    Res* c_80 = a2->p;
    cnt = FUN_0054e6f0(c_80, pp, rc, buf);
    i = 0;
    do
    {
        c = buf[i];
        unsigned char c_79 = h;
        if (!f234() || c_79 != c)
        {
            if (a2->p->f_d4(z, rc, c))
            {
                goto found;
            }
            if (i < cnt && !FUN_0054ea30())
            {
                goto alt;
            }
        }
        i++;
    }
    while (i < 4);
    fail:
    return 0;
    found:
    a2->id = ((z << 16) | (unsigned char)rot) << 8 | c;
    goto done;
    alt:
    mg->f24(z, rc, 0xff, DAT_00b21d78, &a2->id, 0);
    a2->flag = 1;
    done:
    if (i >= 4)
    {
        goto fail;
    }
    return 1;
}
#pragma code_seg()



