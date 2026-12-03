//@@block 00446EB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct IQ0 { virtual char s0(unsigned, void **); };
struct IU { V1 V1 virtual void s2(); };
struct IM { V4 virtual unsigned s4(); V4 virtual int s9(); virtual int *s10(); V1 V1 V1 virtual int s14(); virtual int *s15(); V1 V1 V1 virtual int s19(); V4 virtual int s24(); V4 V1 V1 V1 virtual IQ0 *s32(); };
struct R4 { int a, b, c, d; };
struct AC {
    char DoMessage(IM *m);
    void FUN_004465d0(IU *);
    void FUN_00446760();
    void FUN_00445f10(R4 *, void *);
    void FUN_00446510(void *);
    void FUN_00446d20();
    void FUN_00445e80(int, void *);
    void FUN_004465a0();
};
#pragma code_seg(".text$00446EB0")
char AC::DoMessage(IM *m) {
    unsigned t = m->s4();
    switch (t) {
    case 0x6a5fd3fd: {
        IQ0 *o = m->s32();
        IU *p = 0;
        if (o->s0(0x26bb767e, (void **)&p)) FUN_004465d0(p);
        if (p) p->s2();
        break;
    }
    case 0x231bbf91:
        FUN_00446760();
        break;
    case 0x8a07ae00: {
        int a = m->s24();
        int b = m->s19();
        int c = m->s14();
        int d = m->s9();
        R4 r;
        r.a = d;
        r.b = c;
        r.c = b;
        r.d = a;
        if (FLD(int, this, 0x50)) {
            int out[4];
            FUN_00445f10(&r, out);
            FUN_00446510(out);
        }
        break;
    }
    case 0xa6b79612:
        FUN_00446d20();
        break;
    case 0xa6b79602: {
        int *p = m->s10();
        int *q = m->s15();
        FLD(int, this, 0x28) = *q;
        if (FLD(int, this, 0x50)) {
            int lim = FLD(int, this, 0x2c);
            bool dl = p[0] >= lim;
            bool cl = q[0] >= lim;
            if ((p[1] != q[1] && dl && cl) || cl != dl) {
                FUN_00445e80(GV(int, 0xb43dd8) + 0x3ec, (char *)this + 0x30);
                FUN_004465a0();
            }
        }
        break;
    }
    }
    return 1;
}
#pragma code_seg()



