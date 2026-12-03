//@@block 006D5B00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IR { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct IA : IR { V1 V1 virtual void S5(void *, unsigned); };
struct IC : IR { V1 V1 virtual void S5(unsigned, unsigned); V4 V1 V1 V1 virtual void S13(void *); };
struct IB : IR { V16 V4 V1 V1 virtual IC *S25(unsigned, unsigned); V1 V1 virtual IC *S28(unsigned); };
struct RZS { void *vt; char *p; int x[3]; RZS *init(const char *, int); };
struct ID : IR { V16 virtual void S19(void *, int, RZS *); };
extern IR *DAT_00b43cec;
extern IB *DAT_00b43d64;
extern IR *DAT_00b43d08;
extern IA *DAT_00b43ccc;
extern ID *DAT_00b43d5c;
extern char DAT_00b0d3cc[];
extern char DAT_00a80810[];
void __cdecl FUN_0090cf63(void *);
struct Park {
    void *vt; char f4[8]; char b0c; char p0d[7]; char b14; char p15[0x20 - 0x15];
    IR *p20; IB *p24; IA *p28; IC *p2c; IR *p30;
    void ReadTuningParams();
    char Init();
};
#pragma code_seg(".text$006D5B00")
char Park::Init() {
    if (!b0c) {
        b0c = 1;
        if (!b14) { ReadTuningParams(); b14 = 1; }
        if (!p20) { p20 = DAT_00b43cec; p20->AddRef(); }
        if (!p24) { p24 = (IB *)DAT_00b43d64; p24->AddRef(); }
        p2c = p24->S28(0x8a4260a6);
        if (!p2c) {
            p2c = p24->S25(0x8a4260a6, 0x6a357b96);
            p2c->S5(0x6a3ff01c, 0xca49375e);
            p2c->S13(DAT_00b0d3cc);
        }
        p2c->AddRef();
        if (!p30) { p30 = DAT_00b43d08; p30->AddRef(); }
        if (!p28) {
            p28 = DAT_00b43ccc; p28->AddRef();
            p28->S5(f4, 0x99ef1142);
            p28->S5(f4, 0x99ef1143);
        }
        ID *d = DAT_00b43d5c;
        d->AddRef();
        RZS s;
        d->S19(f4, 6, s.init("cSC4ParkManager", 2));
        s.vt = DAT_00a80810;
        if (s.p) FUN_0090cf63(s.p);
        d->Release();
    }
    return 1;
}
#pragma code_seg()



