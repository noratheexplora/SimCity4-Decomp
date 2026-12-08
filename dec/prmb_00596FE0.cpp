//@@block 00596FE0
typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54(u32); void FUN_0090cf63(void*); }
void FUN_0067a250(void*, const char*, ...);
void THROW_8(void*, void*);
extern char DAT_00b024f4[];
extern int* DAT_00b22d2c;
extern int DAT_00b22d30;
char FUN_00418a40(int, void*);
extern char DAT_00a80bf0[];
void FUN_00677290();
extern u32 PTR_FUN_00a9fed4[];
float FUN_0067bba0(int);
void FUN_0067a660(void*, int*, int);
char FUN_0067a7d0(void*, int*, const char*, int);
void FUN_0067bc70(int);

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct E59 { char pad[0x66]; unsigned short w; char pad2[4]; };
struct S59 {
    char pad[0x44c];
    E59 *begin;
    E59 *end;
    char pad2[0x4a0 - 0x454];
    int f4a0;
    int f4a4;
    W_prmw<unsigned int> start;
};
#pragma code_seg(".text$00596FE0")
void __stdcall FUN_00596fe0(unsigned int total)
{
    S59 *s = (S59 *)total;
    total = 0;
    unsigned int i;
    i = s->start;
    int *ps_f4a0 = &s->f4a0;
    *ps_f4a0 = 0;
    E59 *b = s->begin;
    E59 * c_89 = s->end;
    unsigned int n = c_89 - b;
    if (i < n)
    {
        unsigned int zeros = 0;
        int c = n - i;
        E59 *p = &b[i];
        do
        {
            if (p->w > 0)
            {
                total++;
            }
            else
            {
                zeros++;
            }
            p++;
            E59 * c_171 = *(E59 * volatile*)&p;
        }
        while (--c != 0);
        if (zeros > 0)
        {
            zeros = (0x10000 - total) / zeros;
            if (i < n)
            {
                do
                {
                    if (s->begin[i].w == 0)
                    {
                        s->begin[i].w = (unsigned short)zeros;
                        total += zeros;
                    }
                }
                while (++i < (unsigned int)(s->end - s->begin));
            }
        }
    }
    if (s->begin != c_89)
    {
        c_89[-1].w += (unsigned short)(0xffff - total);
    }
}
#pragma code_seg()
