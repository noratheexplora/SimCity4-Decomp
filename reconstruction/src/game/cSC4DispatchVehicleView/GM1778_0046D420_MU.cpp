extern char PTR_FUN_00a80810_0046D420;
struct CVb_46D_0046D420 { virtual void q(); virtual void AddRef(); };
struct CX_46D_0046D420 : virtual CVb_46D_0046D420 { virtual void f(); };
struct CAl_46D_0046D420 { CAl_46D_0046D420() {} };
struct CSS_46D_0046D420 {
    char *b, *e, *c;
    CSS_46D_0046D420(const CSS_46D_0046D420 &s, unsigned pos, unsigned n, const CAl_46D_0046D420 &a = CAl_46D_0046D420()); // 0x004089B0
};
struct CRZB_46D_0046D420 { void *vt; };
struct CRZ_46D_0046D420 : CRZB_46D_0046D420, CSS_46D_0046D420 {
    int rc;
    CRZ_46D_0046D420(const CRZ_46D_0046D420 &o) : CSS_46D_0046D420(o, 0, (unsigned)-1) { vt = &PTR_FUN_00a80810_0046D420; rc = 0; }
};
struct C50_46D_0046D420 { int v[0x14]; };
struct C10B_46D_0046D420 { int a, b, c, d; };
struct C10_46D_0046D420 : C10B_46D_0046D420 { C10_46D_0046D420(const C10_46D_0046D420 &o) : C10B_46D_0046D420(o) {} };
struct CP_46D_0046D420 {
    CX_46D_0046D420 *p;
    CP_46D_0046D420(const CP_46D_0046D420 &o) : p(o.p) { if (p) p->AddRef(); }
};
struct CM_46D_0046D420 {
    int f0, f4, f8, fc, f10, f14;
    CRZ_46D_0046D420 s18;
    int f2c;
    C50_46D_0046D420 m30, m80;
    int fd0, fd4;
    C10_46D_0046D420 d8;
    int fe8, fec, ff0, ff4, ff8, ffc;
    CP_46D_0046D420 f100;
    int f104, f108, f10c;
    CM_46D_0046D420(const CM_46D_0046D420 &o);
};
#pragma code_seg(".text$0046D420")
CM_46D_0046D420::CM_46D_0046D420(const CM_46D_0046D420 &o)
    : f0(o.f0), f4(o.f4), f8(o.f8), fc(o.fc), f10(o.f10), f14(o.f14), s18(o.s18), f2c(o.f2c),
      m30(o.m30), m80(o.m80), fd0(o.fd0), fd4(o.fd4), d8(o.d8),
      fe8(o.fe8), fec(o.fec), ff0(o.ff0), ff4(o.ff4), ff8(o.ff8), ffc(o.ffc), f100(o.f100),
      f104(o.f104), f108(o.f108), f10c(o.f10c)
{
}
#pragma code_seg()
