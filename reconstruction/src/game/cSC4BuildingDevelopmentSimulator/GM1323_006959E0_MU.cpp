//@@block 006959E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key3_006959E0 { unsigned t, g, i; };
struct cIP2_006959E0 { V64 V16 V16 V4 V1 V1 V1 virtual int *GetPair(); };
struct cIP1_006959E0 { V4 V1 virtual cIP2_006959E0 *GetVal(); };
struct cIPH_006959E0 { V4 V4 V1 virtual cIP1_006959E0 *GetProperty(unsigned id); };
struct cIRes_006959E0 { V1 V1 virtual void Release(); V4 virtual cIPH_006959E0 *GetPH(); };
struct cIRM_006959E0 { V1 V1 V1 virtual bool GetResource(const Key3_006959E0 *k, unsigned iid, void **out, int a, int b); };
extern cIRM_006959E0 *DAT_00b43ca8_006959E0;
char __cdecl FUN_005fd4f0_006959E0(cIPH_006959E0 *ph, unsigned id, float *out);
__int64 __cdecl FUN_005fd480_006959E0(cIPH_006959E0 *ph, unsigned id, int *out);
char __cdecl FUN_005ffcc0_006959E0(cIPH_006959E0 *ph, unsigned id, void *out);
struct cSC4BuildingDevelopmentSimulator_006959E0 {
    char pad[0xc0];
    int fc0; int fc4; float fc8; int fcc; char fd0[4];
    void ReadSimulatorTunableValues();
};
#pragma code_seg(".text$006959E0")
void cSC4BuildingDevelopmentSimulator_006959E0::ReadSimulatorTunableValues()
{
    cIRM_006959E0 *rm = DAT_00b43ca8_006959E0;
    fc0 = 100;
    fc4 = 2000;
    fc8 = 0.5f;
    int val = 10;
    Key3_006959E0 k;
    k.t = 0x6534284a; k.g = 0xe7e2c2db; k.i = 0xe8da7677;
    cIRes_006959E0 *res;
    if (rm->GetResource(&k, 0xa52160f5, (void **)&res, 0, 0)) {
        cIPH_006959E0 *ph = res->GetPH();
        cIP1_006959E0 *p = ph->GetProperty(0x47e2c380);
        if (p) {
            int *v = p->GetVal()->GetPair();
            fc0 = v[0];
            fc4 = v[1];
        }
        FUN_005fd4f0_006959E0(ph, 0x47e2c381, &fc8);
        FUN_005fd480_006959E0(ph, 0x47e2c382, &val);
        FUN_005ffcc0_006959E0(ph, 0x47e2c383, fd0);
        res->Release();
    }
    fcc = val;
}
#pragma code_seg()




