// 005CE110: FP11 3.0f copy (DAT_00b0a7c8), named (m154-1)*inv, redundant (float) cast on 1.0f/(float)m150 fixes the fdivr/mov schedule
//@@block 005CE110
struct cSC4ConstructionOccupant {
    char p0[0xac];
    float mac;
    char pb0[0x104 - 0xb0];
    int m104;
    char p108[0x140 - 0x108];
    int m140;
    char p144[0x150 - 0x144];
    unsigned m150, m154;
    float m158, m15c;
    unsigned m160, m164, m168, m16c, m170;
    void SetScaffoldHeight(float);
    void SetBuildingCompletion(const float *);
    void AnimateCrane(unsigned);
    void DoAnimationTick(unsigned dt);
};
static __forceinline const float &CMin(const float &a, const float &b) { return b < a ? b : a; }
extern const float DAT_00b0a7c8;
#pragma code_seg(".text$005CE110")
void cSC4ConstructionOccupant::DoAnimationTick(unsigned dt)
{
    m170 += dt;
    float t = (float)m170 * 0.002f;
    switch (m140) {
    case 0: {
        float base = mac;
        float d = (float)m160;
        float f;
        if (t < d) f = t / d;
        else f = 1.0f;
        SetScaffoldHeight((m15c - base) * f + base);
        break;
    }
    case 1: {
        float n = (float)(m154 - 1) * 3.0f + m15c;
        float one = 1.0f;
        t = t / (float)m164;
        SetScaffoldHeight(DAT_00b0a7c8 * CMin(t, one) + n);
        break;
    }
    case 2: {
        float inv = (float)(1.0f / (float)m150);
        float one = 1.0f;
        t = t / (float)m16c;
        const float &p = CMin(t, one);
        float a = (float)(m154 - 1) * inv;
        t = a + inv * p;
        SetBuildingCompletion(&t);
        break;
    }
    case 3: {
        float base = mac;
        float one = 1.0f;
        t = t / (float)m168;
        SetScaffoldHeight((m15c - base + m158) * (1.0f - CMin(t, one)) + base);
        return;
    }
    default:
        return;
    }
    if (m104) AnimateCrane(dt);
}
#pragma code_seg()




