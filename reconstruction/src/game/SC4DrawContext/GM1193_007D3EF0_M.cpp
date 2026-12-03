//@@block 007D3EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Dev { V16 V16 V4 V4 V4 virtual void fb0(int a); virtual void fb4(int a); V4 V1 virtual void fcc(int a); };
struct S0c { char p[0x17c]; char b17c; };
struct S38 { char p[0xc]; S0c *m0c; };
struct DC { char p0[0x30]; Dev *dev; char p34[4]; S38 *m38; char p3c[0x80 - 0x3c]; unsigned flags; void Enable(bool on, int stage); };
#pragma code_seg(".text$007D3EF0")
void DC::Enable(bool on, int stage)
{
    if (on) {
        if (stage < 2 && !(flags & 0x20)) {
            flags |= 0x20;
            dev->fcc(0);
            dev->fb0(5);
        }
        if (stage == 1) {
            if (flags & 0x10000000) return;
            flags |= 0x10000000;
            if (m38->m0c->b17c) {
                dev->fcc(stage);
                dev->fb0(5);
            }
        } else if (stage >= 2) {
            dev->fcc(stage);
            dev->fb0(5);
        }
    } else {
        if (stage <= 0 && (flags & 0x20)) {
            dev->fcc(0);
            dev->fb4(5);
            flags &= ~0x20;
        }
        if (stage <= 1 && (flags & 0x10000000)) {
            if (m38->m0c->b17c) {
                dev->fcc(1);
                dev->fb4(5);
            }
            flags &= ~0x10000000;
        }
    }
}
#pragma code_seg()






