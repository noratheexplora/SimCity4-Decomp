//@@block 006B12D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct UVec_006B12D0 { unsigned* b; unsigned* e; unsigned* c; void FUN_00462c10(UVec_006B12D0*); };
struct Holder_006B12D0;
struct Ex_006B12D0 { V1 virtual void AddRef(); virtual void Release(); V4 virtual Holder_006B12D0* GetHolder(); };
struct Val_006B12D0 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual float* Data(); };
struct Prop_006B12D0 { V4 V1 virtual Val_006B12D0* Get(); };
struct Holder_006B12D0 { V1 V1 V1 virtual char Has(unsigned); V4 virtual void GetP(unsigned, void*); virtual Prop_006B12D0* Find(unsigned); };
struct Reg_006B12D0 { V1 V1 V1 virtual void Get(unsigned, unsigned, Ex_006B12D0**, int, int); };
struct FloraData_006B12D0 {
    int id; int x4; int x8; char xc; char pad_0xad0[3];
    int m[14];
    int x48; int x4c;
    unsigned char x50[16][16];
    int x150;
    UVec_006B12D0 x154;
    int x160; int x164;
    Ex_006B12D0* x168;
    unsigned char f; char pad_0xad1[3];
    int x170; int pad2;
    void FUN_00472c70();
};
struct FloraSim_006B12D0 {
    V4 V1 V1 virtual char Insert(FloraData_006B12D0*);
    void MakeDefaultStaticFloraData_006B0220_006B12D0(FloraData_006B12D0*);
    char AddStaticFloraData(unsigned id, Ex_006B12D0* ex);
};
extern "C" Reg_006B12D0* DAT_00b43ca8_006B12D0;
char FUN_005fd4f0_006B12D0(Holder_006B12D0*, unsigned, void*);
char FUN_005fd390_006B12D0(Holder_006B12D0*, unsigned, bool*);
char FUN_005ff510_006B12D0(Holder_006B12D0*, unsigned, UVec_006B12D0*);
char FUN_005fd4b0_006B12D0(Holder_006B12D0*, unsigned, void*);
void RZSTLFree(void *);
#pragma code_seg(".text$006B12D0")
char FloraSim_006B12D0::AddStaticFloraData(unsigned id, Ex_006B12D0* ex)
{
    char result = 0;
    if (ex) ex->AddRef();
    else DAT_00b43ca8_006B12D0->Get(id, 0xa52160f5, &ex, 0, 0);
    if (ex) {
        UVec_006B12D0 vec;
        vec.b = 0; vec.e = 0; vec.c = 0;
        Holder_006B12D0* h = ex->GetHolder();
        FloraData_006B12D0* mem = (FloraData_006B12D0*)operator new(0x178);
        FloraData_006B12D0* d = 0;
        if (mem) {
            mem->m[9] = 0;
            mem->x154.b = 0; mem->x154.e = 0; mem->x154.c = 0;
            mem->x168 = 0;
            mem->x170 = 0;
            d = mem;
        }
        d->x170++;
        MakeDefaultStaticFloraData_006B0220_006B12D0(d);
        Ex_006B12D0* old = d->x168;
        Ex_006B12D0* nw = ex;
        if (nw != old) {
            if (nw) nw->AddRef();
            d->x168 = nw;
            if (old) old->Release();
        }
        h->GetP(0x21, d);
        Prop_006B12D0* p = h->Find(0x83dc35b);
        if (p) {
            float* a = p->Get()->Data();
            int* s = (int*)a;
            d->m[0] = s[0]; d->m[1] = s[1]; d->m[2] = s[2]; d->m[3] = s[3];
            d->m[4] = s[4]; d->m[5] = s[5]; d->m[6] = s[6]; d->m[7] = s[7];
            d->m[8] = s[8]; d->m[9] = s[9]; d->m[10] = s[10]; d->m[11] = s[11];
            d->m[12] = s[12]; d->m[13] = s[13];
        }
        if (h->Has(0xea346888)) d->xc = 1;
        h->GetP(0x2a0348ba, &d->x4);
        FUN_005fd4f0_006B12D0(h, 0x2a0348bb, &d->x48);
        FUN_005fd4f0_006B12D0(h, 0x2a0348bc, &d->x4c);
        p = h->Find(0x83dc487);
        if (p) {
            float* a = p->Get()->Data();
            for (int i = 0; i < 16; i++)
                for (int j = 0; j < 16; j++)
                    d->x50[i][j] = (unsigned char)(a[i * 16 + j] * 255.0f);
        }
        h->GetP(0x83de16f, &d->x150);
        d->f = (unsigned char)((d->f & 0xfe) | 6);
        bool b;
        if (FUN_005fd390_006B12D0(h, 0xe9d117c3, &b))
            d->f = (unsigned char)(d->f ^ ((b ^ d->f) & 1));
        if (FUN_005fd390_006B12D0(h, 0x6a37ebb6, &b)) {
            d->f = b ? (unsigned char)(d->f & 0xfb) : (unsigned char)(d->f & 0xfd);
        }
        vec.e = vec.b;
        FUN_005ff510_006B12D0(h, 0xa8f149c5, &vec);
        d->x154.FUN_00462c10(&vec);
        int* q160 = &d->x160;
        q160[0] = 0;
        q160[1] = 0;
        FUN_005fd4b0_006B12D0(h, 0x49cac341, q160);
        result = Insert(d);
        d->FUN_00472c70();
        if (vec.b) RZSTLFree(vec.b);
        if (ex) ex->Release();
    }
    return result;
}
#pragma code_seg()




















// submitted: wave12-d; model claude-opus-5-5
// improves: 006B12D0
// submitted: noratheexplora
