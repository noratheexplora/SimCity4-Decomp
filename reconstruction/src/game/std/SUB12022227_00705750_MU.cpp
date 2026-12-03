#include <vector>
//@@block 00705750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct XTract_00705750 { long type; int p1[6]; int n1c; int p2; int n24; int n28; int p3[2]; float score;
    char p4[0x7c - 0x38]; std::vector<int> a7c; std::vector<int> a88; std::vector<int> a94; };
struct XMode_00705750 { V4 V1 virtual int Get(); };
struct cRZRandom_00705750 { double RandomDoubleUniform(); };
extern cRZRandom_00705750 gXRandom_00705750;
struct cSC4TractDeveloper_00705750 {
    char p0[0x50]; float w50, w54, w58, w5c; char p60[0x80 - 0x60]; XMode_00705750* mode; char p84[0xe4 - 0x84];
    std::vector<XTract_00705750*> tracts;
    unsigned FindExistingCapacity_00705750(XTract_00705750* t); void ScoreTracts();
};
#pragma code_seg(".text$00705750")
void cSC4TractDeveloper_00705750::ScoreTracts()
{
    float s4 = 0.0f;
    float s8 = 0.0f;
    float s0 = 0.0f;
    float sc = 0.0f;
    bool flag = true;
    switch (mode->Get())
    {
    case 1:
        s4 = 1.0f;
        s8 = 2.0f;
        s0 = 10.0f;
        break;
    case 2:
        s4 = -2.0f;
        s8 = -5.0f;
        s0 = 0.0f;
        break;
    case 3:
        s4 = -1.0f;
        s8 = -1.0f;
        s0 = -5.0f;
        sc = 20.0f;
        flag = false;
        break;
    }
    for (std::vector<XTract_00705750*>::iterator it = tracts.begin(); it != tracts.end(); ++it)
    {
        XTract_00705750* o = *it;
        o->score = 0.0f;
        if (o->type != 1)
        {
            FindExistingCapacity_00705750(o);
            o->score += (float)o->n28 * w54 + (float)o->n24 * w50;
        }
        if (flag)
        {
            if (o->type == 3)
                o->score = (float)(unsigned int)(o->n1c - 1) * w58 + o->score;
            if (o->type == 4)
                o->score += w5c;
        }
        if (s0 != 0.0f)
        {
            for (int k = 0; k < 4; k++)
                o->score += o->a7c[k] * s4 + o->a88[k] * s8 + o->a94[k] * s0;
        }
        if (sc != 0.0f)
            o->score += gXRandom_00705750.RandomDoubleUniform() * sc;
    }
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
