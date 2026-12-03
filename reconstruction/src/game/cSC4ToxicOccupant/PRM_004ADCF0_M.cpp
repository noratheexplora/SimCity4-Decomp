//@@block 004ADCF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct KCV { float x, y, z; };
struct KCXf {
    unsigned char f0, f1; float m[9]; KCV p; float s;
    KCXf() { f1 = 0; f0 = 0; m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; p.x = 0; p.y = 0; p.z = 0; }
};
struct KCEff { V4 V1 V1 V1 virtual void SetXf(KCXf *t); };
struct KCOcc { char pad[0x4c]; KCEff *eff; KCV pos; void Update(); };
#pragma code_seg(".text$004ADCF0")
void KCOcc::Update()
{
    if (eff)
    {
        KCXf t;
        t.p.x = pos.x;
        t.p.y = pos.y;
        t.p.z = pos.z;
        t.f1 = 1;
        t.f0 = 1;
        KCEff * c_6 = eff;
        c_6->SetXf(&t);
    }
}
#pragma code_seg()
