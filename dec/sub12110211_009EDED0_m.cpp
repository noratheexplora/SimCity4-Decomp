// flags: eh
// @place 009EDED0 ?do_truename@NP_009EDED0@@QBE?AUWStr_009EDED0@@XZ
struct Px_009EDED0 { unsigned short *p; Px_009EDED0(unsigned short *x) : p(x) {} };
struct WBase_009EDED0 {
    unsigned short *s, *f; Px_009EDED0 e;
    WBase_009EDED0() : s(0), f(0), e(0) {}
    ~WBase_009EDED0();
};
struct WStr_009EDED0 : WBase_009EDED0 {
    WStr_009EDED0(const WStr_009EDED0 &o) { RangeInit(o.s, o.f); }
    ~WStr_009EDED0();
    void RangeInit(const unsigned short *, const unsigned short *);
};
struct NP_009EDED0 {
    static WStr_009EDED0 _M_truename;
    WStr_009EDED0 do_truename() const;
};
WStr_009EDED0 NP_009EDED0::do_truename() const { return _M_truename; }
// submitted: c2-a; model opus
