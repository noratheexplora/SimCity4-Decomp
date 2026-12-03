//@@block 005B17F0
struct P5B_VF_005B17F0 { float *b, *e, *c; P5B_VF_005B17F0& operator=(const P5B_VF_005B17F0&); };
struct P5B_VV_005B17F0 { void *b, *e, *c; P5B_VV_005B17F0& operator=(const P5B_VV_005B17F0&); };
struct P5B_VW_005B17F0 { void *b, *e, *c; P5B_VW_005B17F0& operator=(const P5B_VW_005B17F0&); };
struct P5B_VX_005B17F0 { void *b, *e, *c; P5B_VX_005B17F0& operator=(const P5B_VX_005B17F0&); };
struct P5B_VY_005B17F0 { void *b, *e, *c; P5B_VY_005B17F0& operator=(const P5B_VY_005B17F0&); };
struct P5B_S3_005B17F0 { void *b, *e, *c; void operator=(const P5B_S3_005B17F0&); };
struct P5B_Str_005B17F0 {
    char *b, *e, *c;
    void assign(const char*, const char*, char*);
    __forceinline P5B_Str_005B17F0& operator=(const P5B_Str_005B17F0& s) { if (&s != this) { char tag; assign(s.b, s.e, &tag); } return *this; }
};
struct cSC4ParticlesDescription_005B17F0 {
    int p[0x81];
    cSC4ParticlesDescription_005B17F0& operator=(const cSC4ParticlesDescription_005B17F0&);
};
#define D(i) (((int*)this)[i])
#define S(i) (((const int*)&o)[i])
#define M(T, i) (*(T*)((int*)this + (i)))
#define MS(T, i) (*(const T*)((const int*)&o + (i)))
#define B(off) (*((char*)this + (off)))
#define SB_005B17F0(off) (*((const char*)&o + (off)))
#define H(off) (*(short*)((char*)this + (off)))
#define SH_005B17F0(off) (*(const short*)((const char*)&o + (off)))
#pragma code_seg(".text$005B17F0")
cSC4ParticlesDescription_005B17F0& cSC4ParticlesDescription_005B17F0::operator=(const cSC4ParticlesDescription_005B17F0& o)
{
    D(0x0) = S(0x0);
    D(0x1) = S(0x1);
    D(0x2) = S(0x2);
    D(0x3) = S(0x3);
    D(0x4) = S(0x4);
    D(0x5) = S(0x5);
    D(0x6) = S(0x6);
    D(0x7) = S(0x7);
    D(0x8) = S(0x8);
    D(0x9) = S(0x9);
    D(0xa) = S(0xa);
    D(0xb) = S(0xb);
    D(0xf) = S(0xf);
    D(0x10) = S(0x10);
    D(0x11) = S(0x11);
    D(0xc) = S(0xc);
    D(0xd) = S(0xd);
    D(0xe) = S(0xe);
    D(0x12) = S(0x12);
    D(0x13) = S(0x13);
    D(0x17) = S(0x17);
    D(0x18) = S(0x18);
    D(0x19) = S(0x19);
    D(0x14) = S(0x14);
    D(0x15) = S(0x15);
    D(0x16) = S(0x16);
    D(0x1a) = S(0x1a);
    D(0x1b) = S(0x1b);
    D(0x1c) = S(0x1c);
    D(0x1d) = S(0x1d);
    D(0x1e) = S(0x1e);
    D(0x1f) = S(0x1f);
    D(0x20) = S(0x20);
    D(0x21) = S(0x21);
    M(P5B_VF_005B17F0, 0x22) = MS(P5B_VF_005B17F0, 0x22);
    M(P5B_VV_005B17F0, 0x25) = MS(P5B_VV_005B17F0, 0x25);
    M(P5B_VF_005B17F0, 0x28) = MS(P5B_VF_005B17F0, 0x28);
    M(P5B_VF_005B17F0, 0x2b) = MS(P5B_VF_005B17F0, 0x2b);
    M(P5B_VF_005B17F0, 0x2e) = MS(P5B_VF_005B17F0, 0x2e);
    M(P5B_VF_005B17F0, 0x31) = MS(P5B_VF_005B17F0, 0x31);
    D(0x34) = S(0x34);
    B(0xd4) = SB_005B17F0(0xd4);
    B(0xd5) = SB_005B17F0(0xd5);
    D(0x36) = S(0x36);
    D(0x37) = S(0x37);
    D(0x38) = S(0x38);
    D(0x39) = S(0x39);
    D(0x3a) = S(0x3a);
    D(0x3b) = S(0x3b);
    D(0x3c) = S(0x3c);
    D(0x3d) = S(0x3d);
    D(0x3e) = S(0x3e);
    D(0x3f) = S(0x3f);
    D(0x40) = S(0x40);
    D(0x41) = S(0x41);
    M(P5B_VW_005B17F0, 0x42) = MS(P5B_VW_005B17F0, 0x42);
    D(0x45) = S(0x45);
    D(0x46) = S(0x46);
    D(0x47) = S(0x47);
    D(0x48) = S(0x48);
    D(0x49) = S(0x49);
    D(0x4a) = S(0x4a);
    M(P5B_VF_005B17F0, 0x4b) = MS(P5B_VF_005B17F0, 0x4b);
    D(0x4e) = S(0x4e);
    D(0x4f) = S(0x4f);
    D(0x50) = S(0x50);
    D(0x51) = S(0x51);
    D(0x52) = S(0x52);
    D(0x53) = S(0x53);
    D(0x54) = S(0x54);
    D(0x55) = S(0x55);
    D(0x56) = S(0x56);
    D(0x57) = S(0x57);
    M(P5B_Str_005B17F0, 0x58) = MS(P5B_Str_005B17F0, 0x58);
    H(0x16c) = SH_005B17F0(0x16c);
    H(0x16e) = SH_005B17F0(0x16e);
    D(0x5c) = S(0x5c);
    D(0x5d) = S(0x5d);
    D(0x5e) = S(0x5e);
    D(0x5f) = S(0x5f);
    D(0x60) = S(0x60);
    D(0x61) = S(0x61);
    D(0x62) = S(0x62);
    D(0x63) = S(0x63);
    D(0x64) = S(0x64);
    D(0x65) = S(0x65);
    D(0x66) = S(0x66);
    D(0x67) = S(0x67);
    D(0x68) = S(0x68);
    M(P5B_VF_005B17F0, 0x69) = MS(P5B_VF_005B17F0, 0x69);
    D(0x6c) = S(0x6c);
    D(0x6d) = S(0x6d);
    M(P5B_S3_005B17F0, 0x6e) = MS(P5B_S3_005B17F0, 0x6e);
    D(0x71) = S(0x71);
    D(0x72) = S(0x72);
    M(P5B_VX_005B17F0, 0x73) = MS(P5B_VX_005B17F0, 0x73);
    D(0x76) = S(0x76);
    D(0x77) = S(0x77);
    M(P5B_VY_005B17F0, 0x78) = MS(P5B_VY_005B17F0, 0x78);
    D(0x7b) = S(0x7b);
    D(0x7c) = S(0x7c);
    M(P5B_VF_005B17F0, 0x7d) = MS(P5B_VF_005B17F0, 0x7d);
    D(0x80) = S(0x80);
    return *this;
}
#pragma code_seg()





