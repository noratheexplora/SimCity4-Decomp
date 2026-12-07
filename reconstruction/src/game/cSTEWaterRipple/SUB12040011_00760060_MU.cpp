#include <vector>
//@@block 00760060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G998_Key_00760060 { unsigned t, g, i; };
struct G998_Res_00760060 { V1 V1 virtual void Release(); V4  virtual void* GetProps(); };
struct G998_RM_00760060 { V1 V1 V1 virtual bool Get(G998_Key_00760060*, unsigned, G998_Res_00760060**, int, int); };
typedef std::vector<float> G998_VF_00760060;
extern G998_RM_00760060* g998_b43ca8_00760060;
extern float g998_b0d7b0_00760060;
extern unsigned g998_b0d7b4_00760060;
extern int g998_b0d7b8_00760060;
extern unsigned g998_b0d7bc_00760060;
extern unsigned g998_b0d7c0_00760060;
extern unsigned g998_b0d7c4_00760060;
extern float g998_b4d508_00760060[5];
extern int g998_b4d51c_00760060;
extern int g998_b4d520_00760060;
extern G998_VF_00760060 g998_b4d548_00760060;
extern G998_VF_00760060 g998_b4d554_00760060;
extern G998_VF_00760060 g998_b4d560_00760060;
extern G998_VF_00760060 g998_b4d56c_00760060;
extern G998_VF_00760060 g998_b4d578_00760060;
extern G998_VF_00760060 g998_b4d584_00760060;
extern G998_VF_00760060 g998_b4d590_00760060;
extern G998_VF_00760060 g998_b4d59c_00760060;
bool __cdecl G998_GPa_00760060(void*, unsigned, float*);
bool __cdecl G998_GPb_00760060(void*, unsigned, unsigned*);
bool __cdecl G998_GPc_00760060(void*, unsigned, G998_VF_00760060*);
bool __cdecl G998_GPd_00760060(void*, unsigned, int*);
bool __cdecl G998_GPe_00760060(void*, unsigned, G998_VF_00760060*);
__forceinline int G998_Floor_00760060(float v) { float t = v - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i + 1; if ((float)j == v) i = j; return i; }
#pragma code_seg(".text$00760060")
void G998_ReadTuningParameters_00760060()
{
    G998_Key_00760060 key;
    key.t = 0x6534284a;
    key.g = 0x88cd66e9;
    key.i = 2;
    G998_Res_00760060* res;
    if (g998_b43ca8_00760060->Get(&key, 0xa52160f5, &res, 0, 0))
    {
        void* p = res->GetProps();
        G998_GPa_00760060(p, 0x491c9c00, &g998_b0d7b0_00760060);
        G998_GPb_00760060(p, 0x491c9c01, &g998_b0d7b4_00760060);
        if (g998_b0d7b4_00760060 < 2)
        {
            g998_b0d7b4_00760060 = 2;
        }
        G998_GPc_00760060(p, 0x491c9c02, &g998_b4d548_00760060);





        for (int i = 0; i < 5; i++)
        {
            g998_b4d508_00760060[i] = g998_b4d548_00760060[i] * 0.015625f;
            g998_b4d548_00760060[i] *= g998_b4d548_00760060[i];
        }
        G998_GPd_00760060(p, 0x491c9c03, &g998_b0d7b8_00760060);
        G998_GPc_00760060(p, 0x491c9c04, &g998_b4d554_00760060);
        G998_GPc_00760060(p, 0x491c9c05, &g998_b4d560_00760060);
        G998_GPc_00760060(p, 0x491c9c06, &g998_b4d56c_00760060);
        G998_GPb_00760060(p, 0x491c9c07, &g998_b0d7bc_00760060);
        float f = (float)g998_b0d7bc_00760060;
        g998_b4d520_00760060 = G998_Floor_00760060(0.7f * f);
        g998_b4d51c_00760060 = G998_Floor_00760060(f * 1.3f);
        G998_GPe_00760060(p, 0x491c9c08, &g998_b4d578_00760060);
        G998_GPe_00760060(p, 0x491c9c09, &g998_b4d584_00760060);
        G998_GPc_00760060(p, 0x491c9c0a, &g998_b4d590_00760060);
        G998_GPc_00760060(p, 0x491c9c0b, &g998_b4d59c_00760060);
        g998_b4d59c_00760060[0] *= 0.017453292f;
        g998_b4d59c_00760060[1] *= 0.017453292f;
        g998_b4d59c_00760060[2] *= 0.017453292f;
        g998_b4d59c_00760060[3] *= 0.017453292f;
        g998_b4d59c_00760060[4] *= 0.017453292f;
        G998_GPb_00760060(p, 0x491c9c0c, &g998_b0d7c0_00760060);
        G998_GPb_00760060(p, 0x491c9c0d, &g998_b0d7c4_00760060);
        res->Release();
    }
}


// submitted: wave21-c; model claude-opus-5-5
