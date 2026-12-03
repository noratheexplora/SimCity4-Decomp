struct G37Fn { int Call(int a, int b); };
struct G37Src { char p0[0x18]; unsigned id; char p1[0x4c - 0x1c]; int f4c; char p2[0x58 - 0x50]; int f58; char p3[0x90 - 0x5c]; int f90, f94; char p4[0xac - 0x98]; int fac; };
struct G37O {
    char p0[0x10]; G37Src *src; char p1[0x2c - 0x14]; char *b, *e; char p2[0x40 - 0x34]; int f40;
    char p3[0x54 - 0x44]; int f54; char p4[0x60 - 0x58]; G37Fn fn; char p5[0x8c - 0x61]; int f8c; char p6[0x98 - 0x90]; int f98;
    void Set(G37Src *s); };
#pragma code_seg(".text$00517460")
void G37O::Set(G37Src *s) {
    src = s;
    if (s) {
        if (b != e) { *b = 0; e = b; }
        f54 = src->f4c;
        f40 = src->f58;
    }
    if (src && src->id == 0x4a1628c5) {
        f8c = src->fac;
        f98 = fn.Call(src->f90, src->f94);
    }
}
#pragma code_seg()
