//@@block 0055B150
struct V3_11_0055B150 { int a, b, c; };
struct Tween11_0055B150 {
    float cur, target; int t0, t1;
    float GetCurrent_0055B150();
    __forceinline void Set(const float &f)
    {
        if (f != target) {
            cur = GetCurrent_0055B150();
            *(int*)&target = *(int*)&f;
            t0 = 0;
            t1 = 0;
        }
    }
};
struct Rand11_0055B150 { int RandomSint32RangeUniform(int, int); };
extern Rand11_0055B150 DAT_00b21d78_0055B150;
extern int DAT_00b21d0c, DAT_00b21d10, DAT_00b22964_0055B150;
extern char vt_a9c938[], vt_a9c8b0[], vt_a9c894[], vt_a9c830[], vt_a9c818[], vt_a9c808_0055B150[];
struct Base11_0055B150 { Base11_0055B150(int, V3_11_0055B150); char p[0x80]; float f80; char p2[0x1a0 - 0x84]; Tween11_0055B150 tw; char p3[0x2b8 - 0x1b0]; };
struct C11_0055B150 : Base11_0055B150 { char f2b8; int f2bc, f2c0, f2c4; C11_0055B150(int a, V3_11_0055B150 v); };
#pragma code_seg(".text$0055B150")
C11_0055B150::C11_0055B150(int a, V3_11_0055B150 v) : Base11_0055B150(a, v)
{
    *(void**)((char*)this + 0) = vt_a9c938;
    *(void**)((char*)this + 4) = vt_a9c8b0;
    *(void**)((char*)this + 8) = vt_a9c894;
    *(void**)((char*)this + 0xc) = vt_a9c830;
    *(void**)((char*)this + 0x20) = vt_a9c818;
    *(void**)((char*)this + 0x38) = vt_a9c808_0055B150;
    f2b8 = 0;
    f2bc = DAT_00b22964_0055B150;
    f2c0 = DAT_00b22964_0055B150;
    f2c4 = DAT_00b22964_0055B150;
    float f = f80 = (float)DAT_00b21d78_0055B150.RandomSint32RangeUniform(DAT_00b21d0c, DAT_00b21d10) * 0.00027777781360782683f;
    tw.Set(f);
}
#pragma code_seg()
