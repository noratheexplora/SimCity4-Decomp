//@@block 0062EA90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct K8EA90 { int a, b; };
struct RngEA90 { unsigned lo, hi, pad; };
struct CfgEA90 { char pad[0x5c]; float f5c; char pad2[0x18]; float f78; char pad3[0xfc]; };
struct CHEA90 { char pad[0x30]; CfgEA90* cfg; };
struct QEA90 { V16 V1 V1 virtual float Cost(K8EA90); V4 V4 V4 V1 V1 V1 virtual bool Is(K8EA90); };
struct RecEA90 { int pad; int start; int end; int idx; float best; };
struct NetEA90 { char p0[0x44]; QEA90* m44; char p48[0xc]; RngEA90* m54; char p58[8]; K8EA90* m60;
    char p64[0x204 - 0x64]; float m204; char p208[0x358 - 0x208]; CHEA90* m358;
    void Upd(RecEA90* r); };
#pragma code_seg(".text$0062EA90")
void NetEA90::Upd(RecEA90* r)
{
    CfgEA90* c = &m358->cfg[r->idx];
    r->best = m204;
    float v;
    for (int i = r->start; i < r->end; i++) {
        for (unsigned j = m54[i].lo; j <= m54[i].hi; j++) {
            if (m44->Is(m60[j]))
                v = m44->Cost(m60[j]) + c->f5c;
            else
                v = m44->Cost(m60[j]) + c->f78;
        }
        if (v > r->best)
            r->best = v;
    }
}
#pragma code_seg()



