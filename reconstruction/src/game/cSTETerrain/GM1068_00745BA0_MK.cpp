//@@block 00745BA0
extern const float DAT_00aa6e60;
extern const float DAT_00a81054;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G74_Info { char p[0x14]; unsigned char f14; char q[3]; float f18; float f1c; };
struct G74_V { float h; char p[0x20]; };
struct G74_Ter {
    V16 V16 V16 V1 V1 virtual void F50(int, float);
    char p0[0x6c - 4]; G74_V* m6c;
    void Recompute(int, float);
    void Raise(int, float);
    bool Apply(int idx, G74_Info* inf);
};
#pragma code_seg(".text$00745BA0")
bool G74_Ter::Apply(int idx, G74_Info* inf)
{
    if (inf->f14 == 0) return false;
    float amt = (float)(int)inf->f14 * inf->f18 * DAT_00aa6e60;
    float d = m6c[idx].h - inf->f1c;
    if (d > DAT_00a81054) {
        if (d <= amt) F50(idx, inf->f1c);
        else Recompute(idx, amt);
        return true;
    }
    if (d < DAT_00a81054) {
        if (d >= -amt) F50(idx, inf->f1c);
        else Raise(idx, amt);
        return true;
    }
    return false;
}
#pragma code_seg()


