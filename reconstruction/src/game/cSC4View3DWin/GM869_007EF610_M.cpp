//@@block 007EF610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct IU5 { V1 V1 virtual void s2(); V1 V1 virtual void s5(); };
struct IQ0 { virtual char s0(unsigned, void **); };
struct IGM { V4 V1 V1 V1 virtual IQ0 *s7(int); };
struct IX { V16 V8 V4 V1 virtual void s29(char); virtual int s30(); };
struct ICC { V16 V16 V16 V1 virtual IX *s49(); };
struct ARC4 { void **FUN_004f20a0(); };
char __cdecl FUN_009afe69(void *, unsigned, int);
char __cdecl FUN_009afebc(void *, unsigned);
struct VW {
    void DoVehicleMenu(void *a, char *msg);
    void FUN_007edcd0(void *, unsigned, int, int);
    void FUN_007e5c10(unsigned, unsigned, void *, unsigned);
};
#pragma code_seg(".text$007EF610")
void VW::DoVehicleMenu(void *a, char *msg) {
    unsigned id = FLD(unsigned, msg, 8);
    switch (id) {
    case 0xebfac717:
        FUN_007edcd0(a, id, GV(int, 0xb43d44), 0);
        break;
    case 0xebf9e342: {
        IQ0 *w = GV(IGM *, 0xb43d34)->s7(0x1e);
        IU5 *p = 0;
        if (w) {
            if (w->s0(0xbf61276, ((ARC4 *)&p)->FUN_004f20a0())) p->s5();
            if (p) p->s2();
        }
        break;
    }
    case 0xabb27a7a:
        if (a) {
            FUN_007e5c10(0x6bb27447, 0x8bb27c12, a, 0xabb27a7a);
            if (FLD(void *, this, 0x1f8))
                FUN_009afe69(FLD(void *, this, 0x1f8), 0xebfac720, GV(ICC *, 0xb43cec)->s49()->s30());
        }
        break;
    case 0xebfac718:
        FUN_007edcd0(a, 0xebfac718, GV(int, 0xb43d4c), 0);
        break;
    case 0xebfac720: {
        IX *x = GV(ICC *, 0xb43cec)->s49();
        x->s29(FUN_009afebc(FLD(void *, this, 0x1f8), 0xebfac720));
        break;
    }
    case 0xebfac719:
        FUN_007edcd0(a, 0xebfac719, GV(int, 0xb43d50), 0);
        break;
    }
}
#pragma code_seg()



