//@@block 006269C0
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(tan)
extern "C" double __cdecl tan(double);
#define F(T,o) (*(T*)((char*)this+(o)))
struct RC { V1 virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };
struct Ct { RC* FUN_00620ad0(); char FUN_0061fd10(); RC* FUN_0061f510(); RC* FUN_0061bdd0(int); void FUN_00626860(char*); };
struct G94 { V64 V4 V1 virtual void v69(void*, int); };
struct Ob14 { char p[0x14]; int x14; };
struct Gd0 { V4 V4 V1 V1 virtual Ob14* v10(); V16 V4 V1 virtual void v32(RC*, int, int); };
struct City { V16 V16 V1 virtual RC* v33(); V16 V16 V16 V4 V4 V1 V1 V1 virtual int v93(); virtual int v94(); };
struct Gf4 { V1 virtual void v1(); V4 virtual float v6(); };
struct Gcc { V4 V1 virtual void v5(void*, uint); };
extern G94* DAT_00b43c94;
extern Gd0* DAT_00b43dd0;
extern City* DAT_00b43cec;
extern Gf4* DAT_00b43cf4;
extern RC* DAT_00b43d0c;
extern Gcc* DAT_00b43ccc;
extern char DAT_00b452c8[];
extern char DAT_00b452a8;
extern int DAT_00aa8428[];
extern uint DAT_00aa835c[];
void FUN_006232f0();
void FUN_006253d0();
void* FUN_005e55e0(uint);
void* FUN_00619e90(uint);
void FUN_0062f9d0(char*, void*, void*);
struct E178 { char p[0x98]; char x98; char q[0x178 - 0x99]; };
struct EVec { E178* b; E178* e; uint size() const { return (uint)(e - b); } };
struct NT { V64 V4 V4 V4 V1 V1 V1 virtual void v79(int); char FUN_006269c0(); };
#pragma code_seg(".text$006269C0")
char NT::FUN_006269c0()
{
    if (!F(char, 0x18)) {
        F(char*, 0x358) = DAT_00b452c8 + F(int, 0x35c) * 0x114;
        if (!DAT_00b452a8) {
            DAT_00b452a8 = 1;
            DAT_00b43c94->v69((void*)FUN_006232f0, 0);
            FUN_006253d0();
        }
        v79(DAT_00aa8428[F(int, 0x35c)]);
        void* p = FUN_005e55e0(0x58);
        RC* o = p ? ((Ct*)p)->FUN_00620ad0() : 0;
        RC* old = F(RC*, 0x1f0);
        if (o != old) {
            if (o) o->v1();
            F(RC*, 0x1f0) = o;
            if (old) old->v2();
        }
        ((Ct*)F(RC*, 0x1f0))->FUN_0061fd10();
        DAT_00b43dd0->v32(F(RC*, 0x1f0), 5, 1000);
        int t = F(int, 0x35c);
        F(uint, 0x360) = 0x1f4f;
        uint m = DAT_00aa835c[t];
        if (!(m & 0x1f4f)) F(uint, 0x360) = m;
        p = FUN_005e55e0(0x10);
        RC* flt = p ? ((Ct*)p)->FUN_0061f510() : 0;
        F(RC*, 0x364) = flt;
        flt->v1();
        *(uint*)((char*)F(RC*, 0x364) + 0xc) = F(uint, 0x360);
        ((Ct*)&F(char, 0x290))->FUN_00626860(F(char*, 0x358) + 0x50);
        FUN_0062f9d0(F(char*, 0x358) + 0x30, &F(char, 0x33c), &F(char, 0x348));
        char* r = F(char*, 0x358);
        F(char, 0x354) = 0;
        for (uint i = 0; i < ((EVec*)(F(char*, 0x358) + 0x30))->size(); i++) {
            if (&((EVec*)(r + 0x30))->b[i].x98 != 0) F(char, 0x354) = 1;
        }
        City* city = DAT_00b43cec;
        int w = city->v93();
        F(int, 0x240) = w;
        F(int, 0x248) = w + 1;
        int h = city->v94();
        F(int, 0x244) = h;
        F(int, 0x24c) = h + 1;
        int n = F(int, 0x248);
        int n1 = n + 1;
        F(int, 0x250) = n1;
        F(int, 0x254) = n;
        F(int, 0x258) = n;
        F(int, 0x25c) = 0;
        F(int, 0x260) = 0;
        F(int, 0x264) = 1;
        F(int, 0x268) = 1;
        F(int, 0x26c) = n1;
        F(int, 0x270) = 1;
        F(int, 0x274) = 1;
        F(int, 0x278) = n1;
        F(int, 0x27c) = n1;
        F(int, 0x280) = n;
        F(int, 0x284) = n;
        F(int, 0x288) = 0;
        F(int, 0x28c) = 0;
        Gf4* g4 = DAT_00b43cf4;
        F(Gf4*, 0x44) = g4;
        if (g4) {
            g4->v1();
            F(float, 0x238) = F(Gf4*, 0x44)->v6();
        }
        RC* gd = DAT_00b43d0c;
        F(RC*, 0x48) = gd;
        if (gd) gd->v1();
        RC* c33 = city->v33();
        F(RC*, 0x4c) = c33;
        if (c33) c33->v1();
        F(float, 0x23c) = (float)(tan(F(float, 0x2a8)) * F(float, 0x238));
        Ob14* ob;
        if (DAT_00b43dd0 != 0 && (ob = DAT_00b43dd0->v10()) != 0) F(int, 0xfc) = ob->x14;
        else F(int, 0xfc) = 0;
        p = FUN_00619e90(0x180);
        RC* z;
        RC* q;
        if (p && (z = ((Ct*)p)->FUN_0061bdd0(1)) != 0) q = (RC*)((char*)z + 4);
        else q = 0;
        if (q) q->v1();
        q->v3();
        q->v4();
        q->v2();
        if (DAT_00b43ccc) DAT_00b43ccc->v5(&F(char, 4), 0xa6b79602);
        F(char, 0x18) = 1;
    }
    return 1;
}
#pragma code_seg()




