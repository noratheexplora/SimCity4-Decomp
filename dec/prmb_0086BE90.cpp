// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G231Nd_0086BE90 { int a; void (*cb)(G231Nd_0086BE90*); G231Nd_0086BE90 *next; };
struct G231Sl_0086BE90 { W_prmw<char> on; char pad[3]; float f[8]; float g; W_prmw<float> h; float w; G231Nd_0086BE90 *n; int rest[3]; };
extern G231Sl_0086BE90 *DAT_00b52a78;
extern unsigned char DAT_00b52884[];
#define DAT_00b529e4 (*(float*)(DAT_00b52884+0x160))
#define DAT_00b529d0 ((float*)(DAT_00b52884+0x14c))
#define DAT_00b52885 DAT_00b52884[1]
void FUN_00868b80(G231Nd_0086BE90 *);
#pragma code_seg(".text$0086BE90")
void FUN_0086BE90(int i)
{
    G231Sl_0086BE90 *s = &DAT_00b52a78[i];
    unsigned char c = DAT_00b52885;
    int k = 0;
    DAT_00b529e4 = s->w * s->g + DAT_00b529e4;
    s->on = 0;
    if (c > 0)
    {
        float *p = s->f;
        do
        {
            k++;
            DAT_00b529d0[k] = *p * s->w + DAT_00b529d0[k];
            p++;
        }
        while (k < DAT_00b52885);
    }
    G231Nd_0086BE90 *nx;
    do
    {
        if (s->n->cb)
        {
            s->n->cb(s->n);
        }
        nx = s->n->next;
        FUN_00868b80(s->n);
        s->n = nx;
    }
    while (nx);
}
#pragma code_seg()
