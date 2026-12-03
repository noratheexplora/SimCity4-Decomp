//@@block 006EC3F0
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct PwPole_006EC3F0 { V4 V4 virtual void GetCell(int *x, int *z); V1 V1 virtual bool IsOn(); virtual void SetOn(bool on); };
struct PwCurve_006EC3F0 { float FUN_005f4250(float x); };
struct cSC4PowerSimulator_006EC3F0
{
    char pad[0x29c];
    std::vector<PwPole_006EC3F0 *> poles;
    char pad2a8[0x2b8 - 0x2a8];
    unsigned poleCount;
    unsigned poweredCount;
    float funding;
    char pad2c4[0x3b8 - 0x2c4];
    PwCurve_006EC3F0 curve;
    void ApplyPoleFunding(const float &pct);
};
#pragma code_seg(".text$006EC3F0")
void cSC4PowerSimulator_006EC3F0::ApplyPoleFunding(const float &pct)
{
    funding -= curve.FUN_005f4250(pct * 100.0f);
    if (funding > 1.0)
        funding = 1.0f;
    else if (funding < 0.0)
        funding = 0.0f;
    unsigned want = (unsigned)(poleCount * funding);
    if (want == poweredCount)
        return;
    std::vector<PwPole_006EC3F0 *> v(poles);
    std::random_shuffle(v.begin(), v.end());
    for (std::vector<PwPole_006EC3F0 *>::iterator it = v.begin(); it != v.end(); )
    {
        if (want == poweredCount)
            break;
        PwPole_006EC3F0 *p = *it++;
        int x, z;
        p->GetCell(&x, &z);
        if (p->IsOn())
        {
            if (poweredCount > want)
            {
                p->SetOn(false);
                poweredCount--;
            }
        }
        else if (poweredCount < want)
        {
            p->SetOn(true);
            poweredCount++;
        }
    }
}
#pragma code_seg()

