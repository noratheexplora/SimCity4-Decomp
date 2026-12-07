#define D1_004C4930(p) virtual void p();
#define D2_004C4930(p) D1_004C4930(p##a) D1_004C4930(p##b)
#define D4_004C4930(p) D2_004C4930(p##a) D2_004C4930(p##b)
#define D8_004C4930(p) D4_004C4930(p##a) D4_004C4930(p##b)
#define D16_004C4930(p) D8_004C4930(p##a) D8_004C4930(p##b)
struct Fn388q_004C4930 { float Eval_005f4250(float x); };
struct Qq388q_004C4930 { D4_004C4930(a) D2_004C4930(b) D1_004C4930(c) virtual unsigned char Get(int a, int b); };
struct Sv388q_004C4930 { D8_004C4930(a) D1_004C4930(b) virtual Qq388q_004C4930 *Q(); };
extern Sv388q_004C4930 *DAT_00b43da8_004C4930;
struct Ob388q_004C4930 {
    D16_004C4930(a) D8_004C4930(b) D4_004C4930(c) D2_004C4930(d)
    virtual void Range(int k, int *lo, int *hi);
    char pad[0x80];
    Fn388q_004C4930 *fn;
};
#pragma code_seg(".text$004C4930")
int __cdecl F388q_004C4930_004C4930(Ob388q_004C4930 *o, int a, int b, int *out)
{
    int lo, hi;
    o->Range(5, &lo, &hi);
    if (o->fn)
    {
        unsigned char v = DAT_00b43da8_004C4930->Q()->Get(a, b);
        float f1 = o->fn->Eval_005f4250((float)v);
        float f2 = o->fn->Eval_005f4250((float)(v + 1));
        if (lo > f1)
        {
            *out = (int)(-f1);
            return f1 > f2 ? 2 : 0;
        }
        else if (hi <= f1)
        {
            *out = (int)(f1 * 0.5f);
            return f1 > f2 ? 0 : 2;
        }
    }
    return 1;
}
#pragma code_seg()



// submitted: wave11-c; model claude-opus-5-5
