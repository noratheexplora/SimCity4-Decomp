// NM 007D6320: float->int magic (x+12582912.0f via float/int union) instead of folded int pun; Max ref helper; m78 before m79; m8c store first; remains: second FastInt and/shl scheduled before the byte stores (orig interleaves) - 2 insns
//@@block 007D6320
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F_1 0x3f800000
#define F_02 0x3e4ccccd
#define F_03 0x3e99999a
#define F_037 0x3ebd70a4
#define F_04 0x3ecccccd
#define F_05 0x3f000000
#define F_06 0x3f19999a
#define F_066 0x3f28f5c3
#define F_07 0x3f333333
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Desc { char p0[0x24]; uint n; char p28; bool m29; unsigned char m2a; char p2b[0x34 - 0x2b]; };
struct Dev { V64 virtual void GetDesc(Desc* d); };
struct StageInfo { char d[0x68]; StageInfo* FUN_007d3c60(); };
struct StageVec { void* b; void* e; void* c; void FUN_007d5eb0(uint n, StageInfo* v); };
struct RGBAi {
    int r, g, b, a;
    __forceinline void Set(int R, int G, int B, int A) { r = R; g = G; b = B; a = A; }
};
union FI_D63 { float f; unsigned i; };
inline unsigned FastInt_D63(float x) { FI_D63 u; u.f = x + 12582912.0f; return u.i; }
struct DrawContext {
    char m0;
    char p1[0x30 - 1];
    Dev* m30;
    char p34[0x54 - 0x34];
    RGBAi* m54;
    char p58[0x78 - 0x58];
    char m78, m79;
    char p7a[2];
    uint m7c;
    char p80[7];
    uint m88; uint m8c;
    char p90[0xc0 - 0x90];
    char mc0, mc1, mc2, pc3, mc4, mc5;
    char pc6[0xcc - 0xc6];
    uint mcc, md0;
    char md4, md5, md6, pd7, md8, md9, mda;
    char pdb[0xe0 - 0xdb];
    StageVec me0;
    uint mec;
    void Init();
};
#pragma code_seg(".text$007D6320")
template <class T> inline const T &Max_D63(const T &a, const T &b) { return a < b ? b : a; }
void DrawContext::Init()
{
    if (!m0)
    {
        {
            Desc d;
            m30->GetDesc(&d);
            m78 = d.m29;
            m79 = d.m2a;
            m7c = d.n;
            uint two = 2;
            uint n = Max_D63(m7c, two);
            mec = n;
            StageInfo si;
            me0.FUN_007d5eb0(n, si.FUN_007d3c60());
        }
            m54[0].Set(F_1, F_1, F_1, F_1);
            m54[1].Set(0, F_1, 0, F_1);
            m54[2].Set(F_1, 0, 0, F_1);
            m54[3].Set(F_02, F_02, F_04, F_06);
            m54[4].Set(F_066, 0, 0, F_07);
            m54[5].Set(F_066, 0, 0, F_1);
            m54[6].Set(F_05, 0, 0, F_1);
            m54[7].Set(0, F_037, 0, F_1);
            m54[8].Set(F_05, 0, 0, F_1);
            {
                m54[9].Set(0, F_07, F_02, F_03);
            }
            m54[10].Set(F_07, 0, F_02, F_03);
            m8c = 0xffffffff;
            m88 = ((FastInt_D63(8.0f) & 0xf) << 0x15) | 0x220a8587;
            {
                uint v = (FastInt_D63(8.0f) & 0xf) << 0x15;
                mc0 = 2;
                mc1 = 0;
                mc2 = 1;
                mc4 = 0;
                mc5 = 1;
                md0 = 0x1fffffff;
                mcc = v | 0x20a85b5;
            }
            md4 = 2;
            md5 = 2;
            md6 = 0;
            md8 = 1;
            md9 = 2;
            mda = 0;
            m0 = 1;
    }
}
#pragma code_seg()
