#define D(n) virtual void d##n();
struct G5C_004405F0 { D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) virtual void M28(); };
struct YV_004405F0 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28)
    virtual void M74(unsigned char v);   // +0x74
    virtual bool M78();             // +0x78
};
struct GEC_004405F0 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48)
    virtual YV_004405F0 *MC4();              // +0xc4
};
extern G5C_004405F0 *DAT_00b43d5c_004405F0;
extern GEC_004405F0 *DAT_00b43cec_004405F0;
struct TT895_004405F0 {
    D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16)
    virtual void M44_004405F0(int a, int b, int c, int d);   // +0x44
    D(18) D(19) D(20) D(21) D(22) D(23) D(24) D(25)
    virtual void M68_004405F0(void *p);                      // +0x68
    char pad[0x9c - 4];
    bool f9c;
    int fa0;
    char fa4[0x10];
    int fb4, fb8, fbc, fc0;
    unsigned char fc4;
    bool fc5;
    int fc8, fcc;
    void Jump_004405F0(int x, int z);                        // 0x4402B0
    bool Start();
};
#pragma code_seg(".text$004405F0")
bool TT895_004405F0::Start()
{
    if (!f9c) {
    if (fa0 == 0)
        return false;
    if (fc8 == 0 && fcc == 0) {
        fc8 = (fbc + fb4) / 2;
        fcc = (fc0 + fb8) / 2;
    }
    if (fc8 != 0 && fcc != 0)
        Jump_004405F0(fc8, fcc);
    switch (fa0) {
    case 5:
        if (DAT_00b43d5c_004405F0)
            DAT_00b43d5c_004405F0->M28();
        M44_004405F0(fb4, fb8, fbc, fc0);
        break;
    case 9:
        M68_004405F0(fa4);
    case 1:
    case 2:
    case 3:
    case 8:
    case 17:
        M44_004405F0(fb4, fb8, fbc, fc0);
        break;
    }
    YV_004405F0 *v = DAT_00b43cec_004405F0->MC4();
    if (v) {
        fc5 = v->M78();
        v->M74(fc4);
    }
    f9c = true;
    }
    return true;
}
#pragma code_seg()
