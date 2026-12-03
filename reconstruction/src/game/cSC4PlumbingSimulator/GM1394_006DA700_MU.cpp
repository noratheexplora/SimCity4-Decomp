//@@block 006DA700
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
bool FUN_005fd4f0_006DA700(void *props, unsigned id, float *out);
bool FUN_005fd450_006DA700(void *props, unsigned id, int *out);
void FUN_005fe4f0_006DA700(void *props, unsigned id, float v);
struct RespCurve_006DA700 { int d[4]; float GetOutputValue_005f4250(float x); };
struct PA4_006DA700 { V4 V4 V1 V1 virtual float *v10(); };
struct PObj2_006DA700 { V4 V1 V1 virtual void *v6(); V1 virtual void v8(float *pos); };
struct POcc_006DA700 { char pad[0x20]; int n; char p24[8]; PObj2_006DA700 *f2c; };
struct PCell_006DA700 { V4 V16 V16 virtual void v36(int); };
struct PGrid_006DA700 { V4 V1 V1 virtual PCell_006DA700 *v6(int x, int z, int f); };
struct PConv_006DA700 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void v95(float x, float z, int *cx, int *cz); };
extern PGrid_006DA700 *DAT_00b43d08_006DA700;
extern PConv_006DA700 *DAT_00b43cec_006DA700;
struct PlumbSim_006DA700 {
    char pad[0xa4]; PA4_006DA700 *fa4; char pad2[0x150 - 0xa8]; RespCurve_006DA700 c150; RespCurve_006DA700 c160;
    void AgeWaterProducer(POcc_006DA700 *occ);
};
#pragma code_seg(".text$006DA700")
void PlumbSim_006DA700::AgeWaterProducer(POcc_006DA700 *occ)
{
    float cur = 0.0f;
    int n = occ->n;
    float rate = 0.0f;
    int count = 0;
    float thr1 = 99.0f;
    float thr2 = 99.0f;
    float ratio = 0.0f;
    float in = *fa4->v10();
    void *props = occ->f2c->v6();
    FUN_005fd4f0_006DA700(props, 0xc910b4cf, &cur);
    FUN_005fd4f0_006DA700(props, 0xea1cf220, &rate);
    FUN_005fd450_006DA700(props, 0x8d9763d, &count);
    FUN_005fd4f0_006DA700(props, 0xea1cf221, &thr1);
    FUN_005fd4f0_006DA700(props, 0xea1cf222, &thr2);
    if (n > 0 && count > 0) ratio = (float)count / n;
    float a = c150.GetOutputValue_005f4250(in);
    cur += c160.GetOutputValue_005f4250(ratio) * a * rate;
    FUN_005fe4f0_006DA700(props, 0xc910b4cf, cur);
    if (cur >= thr2 || cur >= thr1) {
        float pos[3];
        PGrid_006DA700 *grid = DAT_00b43d08_006DA700;
        occ->f2c->v8(pos);
        int cx, cz;
        DAT_00b43cec_006DA700->v95(pos[0], pos[2], &cx, &cz);
        PCell_006DA700 *o = grid->v6(cx, cz, 0);
        if (o) {
            if (cur >= thr2) { o->v36(4); return; }
            if (cur >= thr1) o->v36(2);
        }
    }
}
#pragma code_seg()








