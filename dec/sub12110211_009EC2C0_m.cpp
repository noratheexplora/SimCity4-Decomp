// flags: eh
// @place 009EC2C0 ?do_truename@NP_009EC2C0@@QBE?AUWStr_009EC2C0@@XZ
struct Px_009EC2C0 { unsigned short *p; Px_009EC2C0(unsigned short *x) : p(x) {} };
struct WBase_009EC2C0 {
    unsigned short *s, *f; Px_009EC2C0 e;
    WBase_009EC2C0() : s(0), f(0), e(0) {}
    ~WBase_009EC2C0();
};
struct WStr_009EC2C0 : WBase_009EC2C0 {
    WStr_009EC2C0(const WStr_009EC2C0 &o) { RangeInit(o.s, o.f); }
    ~WStr_009EC2C0();
    void RangeInit(const unsigned short *, const unsigned short *);
};
struct NP_009EC2C0 {
    static WStr_009EC2C0 _M_truename;
    WStr_009EC2C0 do_truename() const;
};
WStr_009EC2C0 NP_009EC2C0::do_truename() const { return _M_truename; }
// submitted: c2-a; model opus
