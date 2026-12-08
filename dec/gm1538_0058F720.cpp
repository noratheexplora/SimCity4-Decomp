//@@block 0058F720
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void * __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
extern char DAT_00a80810[];
extern int DAT_00b22c5c;
struct Fx712;
struct Str712 {
    void *vt;
    char *b, *e, *c;
    int f10;
    char FUN_009d7e63();
    __forceinline Str712()
    {
        b = 0; e = 0; c = 0;
        char *n = (char *)FUN_0090cf54(8);
        c = n + 8;
        b = n;
        e = n;
        *n = 0;
        vt = DAT_00a80810;
        f10 = 0;
    }
    __forceinline ~Str712()
    {
        vt = DAT_00a80810;
        if (b != 0)
        {
            FUN_0090cf63(b);
        }
    } int _pad_prm[1]; };
struct Var712 { Var712(char); ~Var712(); int d[4]; };
struct Tr712 { char b0, b1; char pad[2]; int m[5]; int pos[3]; int w; int _pad_prm[3]; };
struct Fx712 {
    V1 V1 virtual void Release();
    virtual void Start(int);
    V4 virtual void SetTransform(Tr712 *);
};
struct Eff712 { V4 V1 V1 V1 virtual char Create(void *); };
struct Item712 {
    V16 V16 V4 V1 virtual void GetFloat(int *);
    V16 V1 virtual void GetStr(Str712 *);
};
struct List712 {
    V4 V1 virtual Item712 *At(int);
    V1 virtual void Set(int, const Var712 &);
};
struct Src712 {
    V4 V4 virtual void *Lookup(void *);
    V4 V4 V1 virtual Eff712 *GetEff(void *);
};
template <class R, class T> inline void RelC_prm(T *&p) { if (p) { T *t = p; p = 0; ((R *)t)->Release(); } }
#pragma code_seg(".text$0058F720")
char FUN_0058f720(void *a1, List712 *a2, List712 *a3, Src712 *a4)
{
    Eff712 *eff = a4->GetEff(a4->Lookup(a1));
    char ok = 0;
    Fx712 *fx = 0;
    if (eff != 0)
    {
        Str712 s;
        int x = DAT_00b22c5c;
        {
            int y = x;
            int y_s1;
            {
                int z = x;
                a2->At(0)->GetStr(&s);
                a2->At(1)->GetFloat(&x);
                a2->At(2)->GetFloat(&y_s1);
                int z_s1;
                a2->At(3)->GetFloat(&z_s1);
                RelC_prm<Fx712>(fx);
                if (eff->Create(((void *)(s.FUN_009d7e63()))))
                {
                    ok = 1;
                    Tr712 tr;
                    int *p = &tr.m[2];
                    a2 = (List712 *)(3);
                    do
                    {
                        p[-1] = DAT_00b22c5c;
                        p[-2] = DAT_00b22c5c;
                        p[0] = DAT_00b22c5c;
                        p += 3;
                    }
                    while (--a2);
                    tr.pos[1] = y_s1;
                    tr.pos[2] = z_s1;
                    tr.m[0] = 0x3f800000;
                    tr.m[3] = 0;
                    tr.m[6] = 0;
                    tr.m[1] = 0;
                    tr.m[4] = 0x3f800000;
                    tr.m[7] = 0;
                    tr.m[2] = 0;
                    tr.m[5] = 0;
                    tr.m[8] = 0x3f800000;
                    tr.w = 0x3f800000;
                    tr.pos[0] = x;
                    tr.b1 = 1;
                    tr.b0 = 1;
                    Tr712 tr_s1;
                    Fx712 * c_97 = *(Fx712 * volatile*)&fx;
                    c_97->SetTransform(&tr_s1);
                    Fx712 * c_270 = *(Fx712 * volatile*)&fx;
                    c_270->Start(0);
                }
            }
        }
    }
    a3->Set(1, Var712(ok));
    if ((*(Fx712 * volatile*)&fx) != 0)
    {
        (*(Fx712 * volatile*)&fx)->Release();
    }
    return 1;
}
#pragma code_seg()




