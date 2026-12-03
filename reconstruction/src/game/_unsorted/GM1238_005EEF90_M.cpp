//@@block 005EEF90
struct G291P { void Rel_0090D031(unsigned pg); void Warn_0090CFF9(unsigned pg); };
extern G291P PoolObj_00b0a8e4;
struct G291A { int a0, a1; };
struct G291B { void Dtor_005E8C40(); };
struct G291D : G291A, G291B {
    G291D *Del_005EEF90(unsigned char f);
};
#pragma code_seg(".text$005EEF90")
G291D *G291D::Del_005EEF90(unsigned char f)
{
    static_cast<G291B *>(this)->Dtor_005E8C40();
    if (f & 1) {
        if (this) {
            int *h = (int *)((unsigned)this & 0xffffe000);
            *(void **)this = (void *)h[2];
            h[2] = (int)this;
            int c = h[3] - 1;
            h[3] = c;
            if (c == 0)
                PoolObj_00b0a8e4.Rel_0090D031((unsigned)h);
            else if (c == 0x4000003a)
                PoolObj_00b0a8e4.Warn_0090CFF9((unsigned)h);
        }
    }
    return this;
}
#pragma code_seg()




