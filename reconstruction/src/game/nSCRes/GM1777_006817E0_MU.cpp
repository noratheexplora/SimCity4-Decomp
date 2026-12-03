extern "C" void FUN_0090cf63_006817E0(void *);
extern char PTR_FUN_00aaf474, PTR_FUN_00aaf464, PTR_FUN_00aaf4b0, PTR_FUN_00a80810_006817E0;
struct U681_006817E0 { virtual void s0_006817E0(); virtual void s1(); virtual void Release(); };
struct X681_006817E0 : virtual U681_006817E0 { virtual void x0(); virtual void Shut(); };
struct R681_006817E0 { X681_006817E0 *p; ~R681_006817E0() { if (p) p->Release(); } };
struct Tag681_006817E0 { Tag681_006817E0() {} };
struct E681_006817E0 { char pad[0x2c]; };
void FUN_00680d90_006817E0(E681_006817E0 *, E681_006817E0 *, const Tag681_006817E0 &);
struct V681_006817E0 { E681_006817E0 *s, *f, *e; ~V681_006817E0() { FUN_00680d90_006817E0(s, f, Tag681_006817E0()); if (s) FUN_0090cf63_006817E0(s); } };
struct Str681_006817E0 { char *s, *f, *e; ~Str681_006817E0() { if (s) FUN_0090cf63_006817E0(s); } };
struct S681_006817E0 { void *vt; Str681_006817E0 str; int rc; ~S681_006817E0() { vt = &PTR_FUN_00a80810_006817E0; } };
struct N681_006817E0 { int color; N681_006817E0 *parent, *left, *right; };
struct T681_006817E0 {
    N681_006817E0 *hdr; int count; int cmp;
    void _M_erase(N681_006817E0 *); // 0x680cc0
    void clear() { if (count != 0) { _M_erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; count = 0; } }
    ~T681_006817E0() { clear(); if (hdr) FUN_0090cf63_006817E0(hdr); }
};
struct M681_006817E0 { int x; ~M681_006817E0(); }; // 0xa6d837
struct A681_006817E0 { void *vt; };
struct B681_006817E0 { void *vt; };
struct C681b_006817E0 { void *vt; int x; ~C681b_006817E0(); }; // 0x90d990
struct C681_006817E0 : A681_006817E0, B681_006817E0, C681b_006817E0 {
    R681_006817E0 r10; V681_006817E0 v14; S681_006817E0 s20; int f34; T681_006817E0 t38; int f44; M681_006817E0 m48;
    ~C681_006817E0();
};
#pragma code_seg(".text$006817E0")
C681_006817E0::~C681_006817E0()
{
    A681_006817E0::vt = &PTR_FUN_00aaf474;
    B681_006817E0::vt = &PTR_FUN_00aaf464;
    C681b_006817E0::vt = &PTR_FUN_00aaf4b0;
    if (r10.p) r10.p->Shut();
}
#pragma code_seg()
