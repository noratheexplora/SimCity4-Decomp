//@@block 00707FB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RI836i { unsigned char a, b, c, pad; int d[10]; int e;
	__forceinline void SetRect(int l, int t, int r, int b) { d[0] = l; d[1] = t; d[2] = r; d[3] = b; if (r < l) d[2] = l; if (b < t) d[3] = t; c = 1; }
	void Reset_0049d1c0(int x); bool GetNext_0049cb10(int *p, int *q); };
extern RI836i DAT_00b4b098;
extern unsigned DAT_00b4b0c8;
void __cdecl Dtor_00a7d290();
int __cdecl atexit_009ef059(void (__cdecl *f)());
struct G836i { V4 V4 V1 V1 V1 virtual int M2C(); };
struct F836i { V4 V4 V4 V1 virtual G836i *M34(); };
struct L836i { V4 V1 V1 virtual int M18(int a, int b, int c); };
struct Set836i { void Insert_0049a050(void *res, int *v); };
struct This836i { char p0[0x2c]; L836i *f2c; char p30[0x50]; F836i *f80; int f84, f88; char p8c[0x40]; Set836i fcc; void List(); };
#pragma code_seg(".text$00707FB0")
void This836i::List()
{
    if (!(DAT_00b4b0c8 & 1))
    {
        DAT_00b4b0c8 |= 1;
        DAT_00b4b098.a = 1;
        DAT_00b4b098.b = 1;
        DAT_00b4b098.c = 1;
        DAT_00b4b098.d[0] = 0;
        DAT_00b4b098.d[1] = 0;
        DAT_00b4b098.d[2] = 0;
        DAT_00b4b098.d[3] = 0;
        DAT_00b4b098.d[4] = 0;
        DAT_00b4b098.d[5] = 0;
        DAT_00b4b098.d[6] = 0;
        DAT_00b4b098.d[7] = 0;
        DAT_00b4b098.d[8] = 0;
        DAT_00b4b098.d[9] = 0;
        DAT_00b4b098.e = 1;
        atexit_009ef059(Dtor_00a7d290);
    }
    short s = f80->M34()->M2C();
    int b = f88;
    int a = f84;
    int x0 = a << s;
    int y0 = b << s;
    DAT_00b4b098.d[0] = x0;
    DAT_00b4b098.d[1] = y0;
    int x1 = ((a + 1) << s) - 1;
    DAT_00b4b098.d[2] = x1;
    int y1 = ((b + 1) << s) - 1;
    DAT_00b4b098.d[3] = y1;
    if (x1 < x0)
    {
        DAT_00b4b098.d[2] = x0;
    }
    if (y1 < y0)
    {
        DAT_00b4b098.d[3] = y0;
    }
    DAT_00b4b098.c = 1;
    DAT_00b4b098.Reset_0049d1c0(1);
    int p, q;
    while (DAT_00b4b098.GetNext_0049cb10(&p, &q))
    {
        int lot = f2c->M18(p, q, 0);
        if (lot)
        {
            char res[8];
            fcc.Insert_0049a050(res, &lot);
        }
    }
}
// submitted: wave11-c; model claude-opus-5-5
// improves: 00707FB0
