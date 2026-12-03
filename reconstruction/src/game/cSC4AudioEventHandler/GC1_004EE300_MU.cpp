//@@block 004EE300
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IUnk_004EE300 { virtual char QI(uint, void **); virtual void AddRef(); virtual void Release(); };
struct IMsg_004EE300 : IUnk_004EE300 { V1 virtual uint Id(); };
struct IData_004EE300 : IUnk_004EE300 { V4 V1 virtual char s8(); virtual int s9(); V16 V4 V1 V1 virtual IUnk_004EE300 *s32(); };
struct ISnd_004EE300 : IUnk_004EE300 { V4 V4 V1 virtual void s12(IUnk_004EE300 *); virtual void s13(uint, uint, void **, uint, IUnk_004EE300 *, int, int); };
struct WPtr_004EE300 { IUnk_004EE300 *p; void FUN_004f20c0(IUnk_004EE300 *); void **FUN_004f20a0(); };
#define rel(p) do { IUnk_004EE300 *rp_ = (p); if (rp_) rp_->Release(); } while (0)
struct H { char p0[0x14]; ISnd_004EE300 *m14; unsigned char HandleMsg(IMsg_004EE300 *); };
#pragma code_seg(".text$004EE300")
unsigned char H::HandleMsg(IMsg_004EE300 *msg)
{
    if (!msg)
    {
        return 0;
    }
    IData_004EE300 *d = 0;
    msg->QI(0x65297976, (void **)&d);
    if (d == 0)
    {
        return 0;
    }
    if (!m14)
    {
        rel(d);
        return 0;
    }
    if (!d->s8())
    {
        rel(d);
        return 0;
    }
    int kind = d->s9();
    IUnk_004EE300 *w = d->s32();
    uint snd;
    switch (msg->Id())
    {
        case 0x894671f6:
        switch (kind)
        {
            case 0:
            case 1:
            case 5:
            case 6:
            snd = 0x9c66951;
            goto play;
        }
        break;
        case 0x49f10111:
        {
            WPtr_004EE300 x;
            x.FUN_004f20c0(d->s32());
            if (!x.p)
            {
                rel(d);
                return 0;
            }
            WPtr_004EE300 y;
            y.p = 0;
            IUnk_004EE300 * c_30 = x.p;
            if (!c_30->QI(0xc9b6d7d6, y.FUN_004f20a0()))
            {
                rel(y.p);
                c_30->Release();
                rel(d);
                return 0;
            }
            IUnk_004EE300 * c_31 = y.p;
            rel(c_31);
            c_30->Release();
            break;
        }
        case 0xc9f1011a:
        {
            WPtr_004EE300 x;
            x.FUN_004f20c0(d->s32());
            if (!x.p)
            {
                rel(d);
                return 0;
            }
            WPtr_004EE300 y;
            y.p = 0;
            IUnk_004EE300 * c_30 = x.p;
            if (!c_30->QI(0xc9b6d7d6, y.FUN_004f20a0()))
            {
                rel(y.p);
                c_30->Release();
                rel(d);
                return 0;
            }
            IUnk_004EE300 * c_31 = y.p;
            rel(c_31);
            c_30->Release();
            break;
        }
        case 0xe94671eb:
        switch (kind)
        {
            case 0:
            case 1:
            case 5:
            case 6:
            snd = 0x29d99e9e;
            play:
            if (w)
            {
                ISnd_004EE300 *s = m14;
                WPtr_004EE300 z;
                z.p = 0;
                s->s13(0xea451903, 0x5b523ba4, z.FUN_004f20a0(), snd, w, 0, 0);
                m14->s12(z.p);
                rel(z.p);
            }
        }
        break;
    }
    rel(d);
    return 1;
}
#pragma code_seg()
