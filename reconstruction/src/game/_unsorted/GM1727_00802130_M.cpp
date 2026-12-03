// 0x00802130: implicit copy constructor of Hdr802 (12-byte header of chars/shorts +
// two 20-byte elements holding an AddRef'd pointer), emitted out of line through a
// select-any anchor (explicitly instantiated class template).
#include <new>
struct P802 { void AddRef(); };   // 0x004664A0
struct Ref802 {
    P802 *p;
    __forceinline Ref802(const Ref802 &o) : p(o.p) { if (p) p->AddRef(); }
};
struct El802 { int a; Ref802 r; char c8, c9, c10, c11, c12, c13, c14; int d; };
struct Hdr802 {
    char b0; short s2; short s4; char c6, c7, c8, c9, c10, c11;
    El802 e[2];
};
template <int N> struct Anchor802 {
    static Hdr802 *Copy(Hdr802 *t, const Hdr802 &o) { return new (t) Hdr802(o); }
};
template struct Anchor802<0>;
// @place 00802130 ??0Hdr802@@QAE@ABU0@@Z
