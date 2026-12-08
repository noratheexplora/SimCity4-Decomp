//@@block 006BF800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Mgr800 { V16 V4 V4 V4 V1 V1 virtual int s30(int, int); V4 V4 virtual int *s39(int); };
struct Calc800 { V4 V4 virtual void s8(void *, int, int); };
extern Mgr800 *DAT_00b43d68;
extern Calc800 *DAT_00b43d74;
struct I800 {
    V1 V1 V1 virtual I800 *s3(); virtual unsigned s4(); virtual I800 *s5(); virtual I800 *s6();
    V1 V1 virtual I800 *s9(unsigned);
    V64 V16 V4 V4 V4 V1 virtual unsigned *s103();
    V4 V1 V1 V1 virtual float *s111();
};
struct Jobs800 { int vt; int a; int b; int c; };
struct cSC4Lot {
    V16 V16 V4 V4 V4 V1 V1 virtual int s46(int); V1 virtual I800 *s48();
    V4 virtual unsigned short s53(int);
    char pad[0x2e];
    I800 *m;
    char pad2[0x4a];
    unsigned char b82;
    void GetJobs(Jobs800 *out);
};
#pragma code_seg(".text$006BF800")
void cSC4Lot::GetJobs(Jobs800 *out)
{
    out->a = 0;
    out->b = 0;
    out->c = 0;
    int k = s46(1);
    if (k)
    {
        Mgr800 *mg = DAT_00b43d68;
        int v = *mg->s39(k);
        if (v)
        {
            int idx = mg->s30(v, b82);
            unsigned short q = s53(idx);
            int a_8;
            a_8 = idx + 1;
            DAT_00b43d74->s8(out, a_8, 0);
            float f = (float)(int)q;
            *(float *)&out->a = f * *(float *)&out->a;
            *(float *)&out->b = f * *(float *)&out->b;
            *(float *)&out->c = f * *(float *)&out->c;
            return;
        }
    }
    I800 *r = s48();
    I800 * c_10 = r;
    if (c_10)
    {
        I800 *q = c_10->s3()->s6();
        if (q)
        {
            I800 *x = q->s9(0x27812841);
            if (x)
            {
                I800 *y = x->s5();
                unsigned *a = y->s103();
                unsigned cnt = y->s4();
                I800 *z = q->s9(0x27812843);
                float *w = 0;
                if (z != 0)
                {
                    I800 *zz = z->s5();
                    w = zz->s111();
                    zz->s4();
                }
                for (int i = 0; (unsigned)i < cnt; i++)
                {
                    unsigned key = a[i];
                    i++;
                    float f = (float)a[i];
                    if (w)
                    {
                        f = w[i / 2];
                    }
                    switch (key)
                    {
                        case 0x2030:
                        *(float *)&out->c = f;
                        break;
                        case 0x2020:
                        *(float *)&out->b = f;
                        break;
                        case 0x2010:
                        *(float *)&out->a = f;
                        break;
                    }
                }
            }
        }
    }
    else
    {
        I800 * c_251 = m;
        if (c_251)
        {
            c_251->s3();
        }
    }
}
#pragma code_seg()




