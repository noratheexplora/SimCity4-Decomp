#define D4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct S505AB0_00505AB0 { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) virtual void h0(); virtual void h1(); virtual void h2(); virtual bool chk(int); };
extern float DAT_00b09964, DAT_00a81054, DAT_00a81228;
#pragma code_seg(".text$00505AB0")
float __fastcall F_00505AB0(S505AB0_00505AB0 *s) {
    if (s->chk(0x80)) {
        if (DAT_00b09964 > DAT_00a81054) return DAT_00a81228;
        return DAT_00a81054;
    }
    return DAT_00b09964;
}
#pragma code_seg()
