void __cdecl operator_delete_00812AA0_0042F950(void *p);
struct El1735_F950_0042F950 { virtual void D(int f); char pad[0x2c]; };
struct Buf1735_F950_0042F950 { void *p; int a, b; ~Buf1735_F950_0042F950() { if (p) operator_delete_00812AA0_0042F950(p); } };
struct Str1735_F950_0042F950 { void *vt; Buf1735_F950_0042F950 s; int rc; ~Str1735_F950_0042F950() { vt = (void *)0xa80810; } };
struct Vec1735_F950_0042F950 {
    El1735_F950_0042F950 *b, *e, *c;
    ~Vec1735_F950_0042F950() {
        El1735_F950_0042F950 *last = e;
        for (El1735_F950_0042F950 *it = b; it != last; ++it)
            it->D(0);
        if (b)
            operator_delete_00812AA0_0042F950(b);
    }
};
struct cSC4Advice_0042F950 { void *v0, *v1, *v2, *v3; char pad[0xb0]; ~cSC4Advice_0042F950(); };
struct d26D0042FAF0_0042F950 : cSC4Advice_0042F950 {
    void *v30;
    Vec1735_F950_0042F950 vec;
    Str1735_F950_0042F950 s;
    ~d26D0042FAF0_0042F950();
};
#pragma code_seg(".text$0042F950")
d26D0042FAF0_0042F950::~d26D0042FAF0_0042F950()
{
    v0 = (void *)0xa85650;
    v1 = (void *)0xa85634;
    v3 = (void *)0xa8561c;
    v30 = (void *)0xa855e0;
}
#pragma code_seg()
