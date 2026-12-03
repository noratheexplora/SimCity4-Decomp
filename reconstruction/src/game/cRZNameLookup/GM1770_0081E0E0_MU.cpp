//@@block 0081E0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Tag830_0081E0E0 {};
struct SStr830_0081E0E0 { char *b, *e, *c; void FUN_00408420(const char *, const char *, const Tag830_0081E0E0 &); };
struct IStr830_0081E0E0 { void *vp; };
struct RZStr830_0081E0E0 : IStr830_0081E0E0, SStr830_0081E0E0 { unsigned ref; };
extern char DAT_00a80810_0081E0E0[];
struct O830_0081E0E0 { V4 virtual void s4(); };
struct Msg830_0081E0E0 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(unsigned);
    V4 V1 V1 virtual void s12(void *); V1 V1 V1 virtual void s16(int); V4 V1 virtual void s22(RZStr830_0081E0E0 *);
};
struct Cb830_0081E0E0 { V1 V1 virtual void Release(); virtual void s3(Msg830_0081E0E0 *); };
struct Entry830_0081E0E0 { O830_0081E0E0 *f0; int f4; RZStr830_0081E0E0 name; int a; Cb830_0081E0E0 *cb; int c, d; };
struct Node830_0081E0E0 { Node830_0081E0E0 *next, *prev; Entry830_0081E0E0 e; };
struct Thr830_0081E0E0 { V4 V4 V4 V1 virtual void s13(int); };
struct CS830_0081E0E0 { int FUN_00930b35(); unsigned char FUN_00930b6d(); };
extern CS830_0081E0E0 DAT_00b4fe14_0081E0E0;
extern Node830_0081E0E0 *DAT_00b4fe2c_0081E0E0;
extern Thr830_0081E0E0 *DAT_00b4fda0_0081E0E0[3];
extern char DAT_00b4fdac_0081E0E0[3];
extern char DAT_00b4fdb0_0081E0E0[3];
void FUN_005e5620_0081E0E0(void *);
char FUN_009205c9_0081E0E0();
void FUN_0090cf63_0081E0E0(void *);
int FUN_0081da00_0081E0E0(int);
void *FUN_009133da_0081E0E0(unsigned);
struct MsgRaw830_0081E0E0 { Msg830_0081E0E0 *FUN_009134d6(); };
struct hostent830_0081E0E0 { char *n; char **al; short t, l; char **addr; };
hostent830_0081E0E0 *__stdcall FUN_00823ef4_0081E0E0(const char *);
char FUN_0081e020_0081E0E0(RZStr830_0081E0E0 *, int, int);
__forceinline const unsigned &min830_0081E0E0(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
#pragma code_seg(".text$0081E0E0")
unsigned __stdcall FUN_0081e0e0_0081E0E0(int *arg)
{
    unsigned idx = *arg;
    int *ps_a;
    FUN_005e5620_0081E0E0(arg);
    for (;;)
    {
        if (DAT_00b4fdb0_0081E0E0[idx])
        {
            DAT_00b4fe14_0081E0E0.FUN_00930b35();
            if (DAT_00b4fda0_0081E0E0[idx] != 0)
                DAT_00b4fda0_0081E0E0[idx]->s13(1);
            break;
        }
        {
            DAT_00b4fe14_0081E0E0.FUN_00930b35();
            if (DAT_00b4fe2c_0081E0E0->next == DAT_00b4fe2c_0081E0E0)
            {
                unsigned cnt = 0;
                unsigned j = 0;
                if (j < 3)
                {
                    do
                    {
                        if (DAT_00b4fda0_0081E0E0[j])
                        {
                            cnt++;
                        }
                        j++;
                    }
                    while (j < 3);
                }
                if (cnt > 1)
                {
                    if (DAT_00b4fda0_0081E0E0[idx])
                        DAT_00b4fda0_0081E0E0[idx]->s13(1);
                    break;
                }
                DAT_00b4fdac_0081E0E0[idx] = 1;
                DAT_00b4fe14_0081E0E0.FUN_00930b6d();
                FUN_009205c9_0081E0E0();
                DAT_00b4fdac_0081E0E0[idx] = 0;
            }
            else
            {
                Entry830_0081E0E0 *src = &DAT_00b4fe2c_0081E0E0->next->e;
                Entry830_0081E0E0 e;
                e.f0 = src->f0;
                e.f4 = src->f4;
                RZStr830_0081E0E0 *np;
                np = &src->name;
                SStr830_0081E0E0 *s = np;
                e.name.b = 0;
                e.name.e = 0;
                e.name.c = 0;
                unsigned len = s->e - s->b;
                unsigned npos = (unsigned)-1;
                const Tag830_0081E0E0 &a_113 = *(const Tag830_0081E0E0 *)&arg;
                const char * a_131 = s->b + min830_0081E0E0(npos, len);
                const char * a_1154 = s->b;
                e.name.FUN_00408420(a_1154, a_131, a_113);
                e.name.ref = 0;
                e.name.vp = DAT_00a80810_0081E0E0;
                ps_a = &e.a;
                *ps_a = src->a;
                {
                    Cb830_0081E0E0 * c_274 = *(Cb830_0081E0E0 * *)&src->cb;
                    e.cb = c_274;
                }
                e.c = src->c;
                e.d = src->d;
                {
                    Node830_0081E0E0 *n = DAT_00b4fe2c_0081E0E0->next;
                    Node830_0081E0E0 *nx = n->next;
                    Node830_0081E0E0 *pv;
                    pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    void * *ps_vp = &n->e.name.vp;
                    *ps_vp = DAT_00a80810_0081E0E0;
                    if (n->e.name.b)
                    {
                        void * a_7 = n->e.name.b;
                        FUN_0090cf63_0081E0E0(a_7);
                    }
                    FUN_0090cf63_0081E0E0(n);
                }
                FUN_0081da00_0081E0E0(e.f4);
                DAT_00b4fe14_0081E0E0.FUN_00930b6d();
                if (e.cb)
                {
                    void *p = FUN_009133da_0081E0E0(0x2c);
                    void * c_49 = p;
                    Msg830_0081E0E0 *m = c_49 ? ((MsgRaw830_0081E0E0 *)c_49)->FUN_009134d6() : 0;
                    if (m)
                    {
                        m->AddRef();
                    }
                    m->s5(0x43544312);
                    m->s12(arg);
                    hostent830_0081E0E0 *h = FUN_00823ef4_0081E0E0(e.name.b);
                    if (h)
                    {
                        long ip = *(int *)h->addr[0];
                        m->s16(ip);
                        RZStr830_0081E0E0 * a_12 = &e.name;
                        m->s22(a_12);
                        {
                            RZStr830_0081E0E0 * a_130 = &e.name;
                            FUN_0081e020_0081E0E0(a_130, ip, 0);
                        }
                    }
                    else
                    {
                        RZStr830_0081E0E0 c_250 = e.name;
                        RZStr830_0081E0E0 * a_114 = &e.name;
                        m->s16(0);
                        m->s22(a_114);
                    }
                    Cb830_0081E0E0 * c_68 = e.cb;
                    c_68->s3(m);
                    e.f0->s4();
                    e.cb->Release();
                    m->Release();
                }
                e.name.vp = DAT_00a80810_0081E0E0;
                if (e.name.b)
                {
                    FUN_0090cf63_0081E0E0(e.name.b);
                }
            }
        }
    }
    DAT_00b4fda0_0081E0E0[idx] = 0;
    DAT_00b4fe14_0081E0E0.FUN_00930b6d();
    return 0;
}
#pragma code_seg()
