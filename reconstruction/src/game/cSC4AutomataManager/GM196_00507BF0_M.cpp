struct G196R_00507BF0 { char pad[0xf18]; bool flag; };
struct G196P_00507BF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual bool V34(); };
struct G196Q_00507BF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual G196R_00507BF0 *V98(); };
struct G196S_00507BF0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual bool V3c(); virtual bool V40(); virtual bool V44(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual int V6c(); };
extern G196S_00507BF0 *DAT_00b43d5c;
extern G196P_00507BF0 *DAT_00b43d44;
extern G196Q_00507BF0 *DAT_00b43c94;
extern float DAT_00b09964;
extern bool DAT_00b21b9c;
extern float DAT_00b21d24;
extern float DAT_00b21d1c;
extern float DAT_00b21d20;
extern float DAT_00b21d18;
#pragma code_seg(".text$00507BF0")
bool G196F_00507BF0()
{
    G196S_00507BF0 *s = DAT_00b43d5c;
    DAT_00b09964 = 1.0f;
    bool r = false;
    DAT_00b21b9c = r;
    if (s) {
        if (DAT_00b43d44->V34()) {
            DAT_00b09964 = DAT_00b21d24;
            return DAT_00b21b9c;
        }
        if (!s->V44() && DAT_00b43c94->V98()->flag) {
            if (s->V3c()) {
                DAT_00b09964 = 0.0f;
                bool t = true;
                DAT_00b21b9c = t;
                return t;
            }
            switch (s->V6c()) {
            case 0:
                DAT_00b09964 = DAT_00b21d18;
                return DAT_00b21b9c;
            case 2:
                DAT_00b09964 = DAT_00b21d20;
                return DAT_00b21b9c;
            default:
                DAT_00b09964 = DAT_00b21d1c;
                return DAT_00b21b9c;
            }
        }
        DAT_00b09964 = DAT_00b21d18;
        r = DAT_00b21b9c;
    }
    return r;
}
#pragma code_seg()
