//@@block 00580760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct KLV { float x, y, z; };
struct KLXf {
    unsigned char f0, f1; float m[9]; KLV p; float s;
    KLXf() { f1 = 0; f0 = 0; m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; s = 1.0f; p.x = 0; p.y = 0; p.z = 0; }
};
struct KLEff { V4 V4 virtual void SetXf(KLXf *t); };
struct KLTorch { char pad[0x30]; KLEff *eff; KLV pos; void Update(); };
#pragma code_seg(".text$00580760")
void KLTorch::Update()
{
    if (eff) {
        KLXf t;
        t.p.x = pos.x;
        t.p.y = pos.y;
        t.p.z = pos.z;
        t.f1 = 1;
        t.f0 = 1;
        eff->SetXf(&t);
    }
}
#pragma code_seg()




