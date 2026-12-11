// flags: eh
// @place 009EC260 ?do_truename@NP_009EC260@@QBE?AUWStr_009EC260@@XZ
struct Px_009EC260 { unsigned short *p; Px_009EC260(unsigned short *x) : p(x) {} };
struct WBase_009EC260 {
    unsigned short *s, *f; Px_009EC260 e;
    WBase_009EC260() : s(0), f(0), e(0) {}
    ~WBase_009EC260();
};
struct WStr_009EC260 : WBase_009EC260 {
    WStr_009EC260(const WStr_009EC260 &o) { RangeInit(o.s, o.f); }
    ~WStr_009EC260();
    void RangeInit(const unsigned short *, const unsigned short *);
};
struct NP_009EC260 {
    static WStr_009EC260 _M_truename;
    WStr_009EC260 do_truename() const;
};
WStr_009EC260 NP_009EC260::do_truename() const { return _M_truename; }
// submitted: c2-a; model opus
