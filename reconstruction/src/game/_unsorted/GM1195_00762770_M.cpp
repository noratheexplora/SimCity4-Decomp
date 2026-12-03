//@@block 00762770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct W76 { V64 V4 V4 virtual bool Ok(); V16 V1 V1 V1 virtual void Upd(); };
struct T76 {
    void* vt; W76 w; char pad[0xdc - 8]; int mdc; char pad2[0xc]; unsigned mec;
    float mf0; float mf4; float mf8; unsigned mfc;
    void F();
};
#pragma code_seg(".text$00762770")
void T76::F()
{
    unsigned n = 0;
    if (mdc != 0 && mec > 0 && w.Ok() && mf4 > mf0) {
        n = (unsigned)(int)((mf8 - mf0) / (mf4 - mf0) * (float)(mec - 1)) + 1;
        if (n < 1) n = 1;
        else if (n > mec - 1) n = mec - 1;
    }
    if (mfc != n) {
        mfc = n;
        w.Upd();
    }
}
#pragma code_seg()







