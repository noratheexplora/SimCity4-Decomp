//@@block 005DC400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63(void*);
char* __cdecl FUN_0090cf54(unsigned);
struct SS {
    char* b; char* e; char* c;
    void C1(const char*, const char*, char*);
    short C2(const char*, const char*, char*);
    int C3(int, int, int, char*);
    void Assign(const char*, const char*, char*); int _pad_prm[1]; };
extern void* VT_00a80810[];
struct RZS { void** vt; SS s; int refs; };
struct IStr { V4 V1 V1 virtual char* Data(); virtual int Len(); };
struct File {
    V16 V1 V1 virtual void Insert(int, RZS*); V4 V1 V1 V1 virtual int RFind(const char*, int, int);
    SS s;
};
struct RCity { V1 V1 virtual void Release(); V1 virtual void Shutdown(); V16 V4 V1 V1 virtual int Id(); };
extern const char* DAT_00b0a84c;
SS* __cdecl FUN_00408ae0(SS*, SS*, SS*);
SS* __stdcall FUN_0041e270(SS*, SS*, const char*);
void __cdecl FUN_005f9bf0(RZS*, RZS*);
bool __cdecl FUN_00919738(File*, RZS*, RZS*);
bool __cdecl FUN_00919e96(File*);
void * __stdcall FUN_005dc220(int, char, bool);
void __cdecl FUN_0090f574(RZS*, const char*, ...);
#pragma code_seg(".text$005DC400")
void __cdecl SC4CreateSavePathForCity(IStr* a1, IStr* a2, int a3, File* a4)
{
    RZS str1, s1, s2, s3, tmp;
    SS sa, sb, s4;
    char al;
    int n = 1;
    long pos;
    RCity* r;
    char* p;
    int len;
    char* d;
    str1.s.b = 0;
    SS c_76 = str1.s;
    str1.s.e = 0;
    str1.s.c = 0;
    p = FUN_0090cf54(8);
    str1.s.c = p + 8;
    str1.s.b = p;
    str1.s.e = p;
    *p = 0;
    str1.vt = VT_00a80810;
    len = a1->Len();
    str1.refs = 0;
    d = a1->Data();
    s1.s.b = 0;
    s1.s.e = 0;
    s1.s.C1(d, d + len, &al);
    s1.s.c = 0;
    s1.vt = VT_00a80810;
    len = a2->Len();
    s1.refs = 0;
    d = a2->Data();
    s2.s.b = 0;
    s2.s.C1(d, d + len, &al);
    s2.s.e = 0;
    s2.s.c = 0;
    s2.vt = VT_00a80810;
    s2.refs = 0;
    char* *ps_b = &s3.s.b;
    *ps_b = 0;
    s3.s.e = 0;
    s3.s.c = 0;
    s3.s.C1("City - ", "City - " + 7, &al);
    s3.vt = VT_00a80810;
    s3.refs = 0;
    {
        DAT_00b0a84c = DAT_00b0a84c;
        SS* t = FUN_0041e270(&sb, FUN_00408ae0(&sa, &s3.s, &s2.s), DAT_00b0a84c);
        s4.c = 0;
        s4.e = 0;
        char* volatile c_3 = *(char* volatile*)&s4.b;
        s4.C2(t->b, t->e, &al);
        s4.b = 0;
    }
    if (s4.b)
    {
        FUN_0090cf63(s4.b);
    }
    str1.s.Assign(s4.b, s4.e, &al);
    if (sb.b)
    {
        FUN_0090cf63(sb.b);
    }
    if (sa.b)
    {
        FUN_0090cf63(sa.b);
    }
    if (s3.s.b)
    {
        FUN_0090cf63(s3.s.b);
    }
    if (s2.s.b)
    {
        FUN_0090cf63(s2.s.b);
    }
    FUN_005f9bf0(&str1, &str1);
    FUN_00919738(a4, &str1, &s1);
    {
        s4.C3((int)((const char*)(a4 ? &a4->s : 0)), 0, -1, &al);
    }
    pos = a4->RFind(".", -1, 1);
    if (FUN_00919e96(a4))
    {
        do
        {
            tmp.s.b = 0;
            if (a3 != 0)
            {
                if (((char)(FUN_005dc220((int)(a4), (char)(&r), (bool)(0)))))
                {
                    RCity* c_106 = *(RCity* volatile*)&r;
                    c_106 = c_106;
                    if (c_106->Id() == a3 || c_106->Id() == 0)
                    {
                        goto found;
                    }
                    c_106->Shutdown();
                    c_106->Release();
                }
                r = 0;
            }
            if (&s4 != &a4->s)
            {
                a4->s.Assign(s4.b, s4.e, &al);
            }
            p = FUN_0090cf54(8);
            tmp.s.e = 0;
            tmp.s.c = 0;
            ++n;
            tmp.s.e = p;
            tmp.s.c = p + 8;
            *p = 0;
            tmp.s.b = p;
            tmp.vt = VT_00a80810;
            tmp.refs = 0;
            FUN_0090f574(&tmp, " (%u)", n);
            tmp.vt = VT_00a80810;
            a4->Insert(pos, &tmp);
            if (tmp.s.b)
            {
                FUN_0090cf63(tmp.s.b);
            }
        }
        while (FUN_00919e96(a4));
        found:
        goto done;
        r->Release();
        r->Shutdown();
    }
    done:
    if (s4.b)
    {
        FUN_0090cf63(s4.b);
    }
    if (s1.s.b)
    {
        FUN_0090cf63(s1.s.b);
    }
    s1.vt = VT_00a80810;
    str1.vt = VT_00a80810;
    if (str1.s.b)
    {
        FUN_0090cf63(str1.s.b);
    }
}
#pragma code_seg()
