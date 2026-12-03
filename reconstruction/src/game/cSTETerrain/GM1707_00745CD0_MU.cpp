// 00745CD0: terrain level adjust; clean rewrite of the Ghidra draft (thiscall, bool).
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Rec_745C_00745CD0 { float v; char pad[0x20]; };
struct Tab_745C_00745CD0 { char pad[0x18]; Rec_745C_00745CD0* recs; };
struct Q_745C_00745CD0 { char pad[0x1c]; float* arr; char pad2[8]; unsigned char b28; };
struct P_745C_00745CD0 { char pad[0x10]; int idx; unsigned char b14; char pad2[7]; float f1c; Q_745C_00745CD0* q; };
struct C_745C_00745CD0 {
    virtual void v00_00745CD0(); virtual void v01_00745CD0(); virtual void v02_00745CD0(); virtual void v03_00745CD0(); virtual void v04_00745CD0();
    virtual void v05_00745CD0(); virtual void v06_00745CD0(); virtual void v07_00745CD0(); virtual void v08_00745CD0(); virtual void v09_00745CD0();
    virtual void v10_00745CD0(); virtual void v11_00745CD0(); virtual void v12_00745CD0(); virtual void v13_00745CD0(); virtual void v14_00745CD0();
    virtual void v15_00745CD0(); virtual void v16_00745CD0(); virtual void v17_00745CD0(); virtual void v18_00745CD0(); virtual void v19_00745CD0();
    virtual void v20_00745CD0(); virtual void v21_00745CD0(); virtual void v22_00745CD0(); virtual void v23_00745CD0(); virtual void v24_00745CD0();
    virtual void v25_00745CD0(); virtual void v26_00745CD0(); virtual void v27_00745CD0(); virtual void v28_00745CD0(); virtual void v29_00745CD0();
    virtual void v30_00745CD0(); virtual void v31_00745CD0(); virtual void v32_00745CD0(); virtual void v33_00745CD0(); virtual void v34_00745CD0();
    virtual void v35_00745CD0(); virtual void v36_00745CD0(); virtual void v37_00745CD0(); virtual void v38_00745CD0(); virtual void v39_00745CD0();
    virtual void v40_00745CD0(); virtual void v41_00745CD0(); virtual void v42_00745CD0(); virtual void v43_00745CD0(); virtual void v44_00745CD0();
    virtual void v45_00745CD0(); virtual void v46_00745CD0(); virtual void v47_00745CD0(); virtual void v48_00745CD0(); virtual void v49_00745CD0();
    virtual void SetLevel_00745CD0(int i, float h);
    char pad[0x20]; Tab_745C_00745CD0* tab; char pad2[0x44]; Rec_745C_00745CD0* recs;
    void Raise_00745CD0(int i, float d);   // 0x744ca0
    void Lower(int i, float d);   // 0x744af0
    bool Adjust(int i, P_745C_00745CD0* p);
};
#pragma code_seg(".text$00745CD0")
bool C_745C_00745CD0::Adjust(int i, P_745C_00745CD0* p)
{
    float d = (float)(int)(p->b14 - p->q->b28) * p->q->arr[p->idx];
    if (d != 0.0f) {
        float h = d + p->f1c;
        float lim = (float)fabs(d * 0.0625f);
        float diff = h - recs[i].v;
        if (diff > 0.0f && tab->recs[i].v <= 0.0f) {
            if (diff < lim) { SetLevel_00745CD0(i, h); return true; }
            Raise_00745CD0(i, lim);
            return true;
        }
        if (diff < 0.0f) {
            if (-diff < lim) { SetLevel_00745CD0(i, h); return true; }
            Lower(i, lim);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
