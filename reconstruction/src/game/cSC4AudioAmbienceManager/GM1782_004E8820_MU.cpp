//@@block 004E8820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G6B4_004E8820 { unsigned x; };
struct G6Prop_004E8820;
struct G6Thing_004E8820 { V4 V1 V1 virtual G6Prop_004E8820 *Get6(); };
struct G6VB_004E8820 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual G6Thing_004E8820 *Get5(); V1 virtual void Set7(float *); V16 V16 V16 V1 virtual int Has(int); };
struct G6Occ_004E8820 : G6VB_004E8820, G6B4_004E8820 {};
struct G6Msg_004E8820 { V4 V4 V1 V1 virtual G6Occ_004E8820 *Get(); V1 V1 V1 virtual int Type(); V4 virtual int Kind(); };
struct G6Snd_004E8820 { V4 V4 V1 V1 V1 virtual void Play(int, int, int, int, int); };
extern float DAT_00b21974_004E8820;
char FUN_005fd480_004E8820(G6Prop_004E8820 *, unsigned int, unsigned int *);
struct G6AR_004E8820 { G6Occ_004E8820 *p; G6AR_004E8820(G6Occ_004E8820 *q) : p(q) { if (p) p->AddRef(); } ~G6AR_004E8820() { if (p) p->Release(); } };
struct G6Mgr_004E8820 { char pad[0x20]; G6Snd_004E8820 *snd; void FUN_004e8720_004E8820(G6B4_004E8820 *, bool); char f(G6Msg_004E8820 *); };
#pragma code_seg(".text$004E8820")
char G6Mgr_004E8820::f(G6Msg_004E8820 *m)
{
    unsigned int t = m->Type();
    if (t != 9)
    {
        if (t > 11 && t <= 13)
        {
            bool b = m->Type() == 12;
            switch (m->Kind())
            {
            case 0x14:
            case 0x1e:
            {
                G6AR_004E8820 o(m->Get());
                FUN_004e8720_004E8820(o.p, !b);
                break;
            }
            case 0x10:
            {
                if (m->Get()->Has(0x10))
                    b = true;
                G6AR_004E8820 o(m->Get());
                FUN_004e8720_004E8820(o.p, !b);
                break;
            }
            }
        }
    }
    else if (snd)
    {
        float v[3];
        v[0] = DAT_00b21974_004E8820;
        v[1] = DAT_00b21974_004E8820;
        v[2] = DAT_00b21974_004E8820;
        G6Occ_004E8820 *o = m->Get();
        o->Set7(v);
        G6Prop_004E8820 *p = o->Get5()->Get6();
        if (p)
        {
            unsigned int val;
            if (FUN_005fd480_004E8820(p, 0x6a36afac, &val))
            {
                G6Snd_004E8820 *s = snd;
                s->Play(0xca45190f, (int)o->Get5() + val, (int)v[0], (int)v[1], (int)v[2]);
            }
        }
    }
    return 1;
}
#pragma code_seg()
