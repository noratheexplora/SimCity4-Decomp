#define D(n) virtual void d##n();
struct P66_00669640 {
    D(0) virtual void AddRef(); virtual void Release();
    static void *operator new(unsigned n);    // 0x5FD840
    P66_00669640(int a);                               // 0x5FDE50
    char body[0x18];
};
struct R66b_00669640 { D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51) D(52) D(53) D(54) D(55) D(56) D(57) D(58) D(59)
    D(60) D(61) D(62) D(63) D(64) D(65) D(66) D(67) D(68) D(69) D(70) D(71) D(72)
    virtual int *M124();                      // +0x124
};
struct R66a_00669640 { D(0) D(1) D(2) D(3) D(4) virtual R66b_00669640 *M14(); };
struct Rec66_00669640 {
    D(0) D(1) virtual void Release();
    D(3) D(4) D(5) D(6) D(7) D(8)
    virtual R66a_00669640 *M24(int id);                // +0x24
    D(10) D(11) D(12) D(13) D(14)
    virtual void M3C(P66_00669640 *p, int f);          // +0x3c
};
struct DB66_00669640 { D(0) D(1) D(2)
    virtual bool Get(void *key, unsigned type, Rec66_00669640 **out, int a, int b);   // +0x0c
};
extern DB66_00669640 *DAT_00b43ca8_00669640;
struct V66_00669640 {
    D(0) virtual void AddRef(); virtual void Release(); D(3) D(4)
    virtual void M14();                       // +0x14
    D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51) D(52) D(53) D(54)
    virtual void SetArea(int x, int y, int w, int h);   // +0xdc
    virtual void MoveTo(int x, int y);                  // +0xe0
    static void *operator new(unsigned n);    // 0x5E55E0
    V66_00669640(P66_00669640 *p, int id);                      // 0x66EB30
    char body[0x114];
};
struct W66b_00669640 { D(0) D(1) D(2) D(3) D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40)
    virtual int Width();                      // +0xa4
    virtual int Height();                     // +0xa8
};
struct W66_00669640 { D(0) D(1) D(2) virtual W66b_00669640 *M0C(); D(4) D(5) D(6) D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40)
    virtual int Add(V66_00669640 *v);                  // +0xa4
};
struct T66_00669640 {
    D(0) D(1) D(2) D(3) D(4) D(5)
    virtual W66_00669640 *M18_00669640();                       // +0x18
    D(7) D(8) D(9) D(10) D(11) D(12) D(13) D(14) D(15) D(16) D(17) D(18) D(19)
    D(20) D(21) D(22) D(23) D(24) D(25) D(26) D(27) D(28) D(29) D(30) D(31) D(32) D(33) D(34) D(35) D(36) D(37) D(38) D(39)
    D(40) D(41) D(42) D(43) D(44) D(45) D(46) D(47) D(48) D(49) D(50) D(51) D(52) D(53) D(54) D(55) D(56) D(57) D(58) D(59)
    D(60) D(61) D(62) D(63) D(64) D(65) D(66) D(67) D(68) D(69) D(70) D(71) D(72) D(73) D(74) D(75) D(76) D(77) D(78) D(79)
    D(80) D(81) D(82) D(83) D(84) D(85) D(86) D(87) D(88) D(89) D(90) D(91) D(92) D(93) D(94) D(95) D(96) D(97) D(98) D(99)
    D(100) D(101) D(102) D(103) D(104) D(105) D(106) D(107) D(108) D(109) D(110) D(111) D(112) D(113) D(114) D(115) D(116) D(117) D(118) D(119)
    D(120) D(121) D(122) D(123) D(124) D(125) D(126) D(127) D(128) D(129) D(130) D(131) D(132) D(133) D(134) D(135) D(136) D(137) D(138) D(139)
    D(140) D(141) D(142) D(143) D(144) D(145) D(146) D(147) D(148) D(149) D(150) D(151) D(152) D(153) D(154)
    virtual void M26C_00669640(int a);                 // +0x26c
    char pad[0xf0 - 4];
    char key[0xd];
    bool ffd;
    void Open();
};
#pragma code_seg(".text$00669640")
void T66_00669640::Open()
{
    int id = 0;
    Rec66_00669640 *rec;
    if (DAT_00b43ca8_00669640->Get(key, 0x25216283, &rec, 0, 0)) {
        R66a_00669640 *r = rec->M24(0x10);
        if (r)
            id = *r->M14()->M124();
        P66_00669640 *prop = new P66_00669640(0);
        prop->AddRef();
        V66_00669640 *view = new V66_00669640(prop, id);
        view->AddRef();
        view->SetArea(0, 0, 400, 0x1c2);
        W66b_00669640 *a = M18_00669640()->M0C();
        W66b_00669640 *b = M18_00669640()->M0C();
        view->MoveTo((b->Width() - 400) / 2, (a->Height() - 0x1c2) / 2);
        bool ok = M18_00669640()->Add(view) != 0;
        view->M14();
        view->Release();
        if (!ok) {
            rec->M3C(prop, 0);
            ffd = true;
            M26C_00669640(1);
        }
        prop->Release();
        rec->Release();
    }
}
#pragma code_seg()
