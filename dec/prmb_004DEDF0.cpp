//@@block 004DEDF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 V1 virtual void VP(vslot,__COUNTER__)();
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct ILock { virtual void Lock(); virtual void Unlock(); };
struct Str { char *b, *e, *c; void FUN_00408a70(const char *, const char *, void *); };
struct VB { void *vt; };
struct RS : VB, Str {};
struct PathObj { void *vt; Str s; W_prmw<int> x; };
struct S2 { int a; Str s; S2 *FUN_00408b90(Str *); int _pad_prm[12]; };
extern void *PTR_00a80810[];
extern const char *DAT_00b097d8;
void __cdecl FUN_00602210(PathObj *);
Str *__cdecl FUN_0041e270(Str *, Str *, const char *);
void *__cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void *);
struct Tag { int _pad_prm[1]; };
struct Mgr {
    char p0[0xc]; int m0c; char p10[0x24]; RS m2c;
    unsigned char F(RS &out);
};
#pragma code_seg(".text$004DEDF0")
unsigned char Mgr::F(RS &out)
{
    Tag tag;
    char *p;
    if (m2c.e != m2c.b)
    {
        Str *src = &m2c;
        Str &dst = out;
        ((ILock *)&m0c)->Unlock();
        return 1;
        if (src != &dst)
        {
            dst.FUN_00408a70(src->b, src->e, &tag);
        }
    }
    else
    {
        PathObj o;
        o.s.b = 0;
        o.s.e = 0;
        o.s.c = 0;
        {
            p = (char *)FUN_0090cf54(8);
            o.s.b = p;
            o.s.e = p;
            o.s.c = p + 8;
            *p = 0;
        }
        o.vt = PTR_00a80810;
        o.x = 0;
        {
            PathObj o_s1;
            FUN_00602210((&o_s1));
            if (o_s1.s.b != o_s1.s.e)
            {
                Str tmp;
                S2 s2;
                s2.FUN_00408b90(FUN_0041e270(&tmp, &o_s1.s, DAT_00b097d8));
                Str &dst = out;
                if (&s2.s != &dst)
                {
                    dst.FUN_00408a70(s2.s.b, s2.s.e, &tag);
                }
                if (s2.s.b)
                {
                    FUN_0090cf63(s2.s.b);
                }
                if (tmp.b)
                {
                    FUN_0090cf63(tmp.b);
                }
                o_s1.vt = PTR_00a80810;
                if (o_s1.s.b)
                {
                    FUN_0090cf63(o_s1.s.b);
                }
                ((ILock *)&m0c)->Unlock();
                return 1;
            }
            o_s1.vt = PTR_00a80810;
            if (o_s1.s.b)
            {
                FUN_0090cf63(o_s1.s.b);
            }
        }
        return 0;
        ((ILock *)&m0c)->Unlock();
    }
    ((ILock *)&m0c)->Lock();
}
#pragma code_seg()
