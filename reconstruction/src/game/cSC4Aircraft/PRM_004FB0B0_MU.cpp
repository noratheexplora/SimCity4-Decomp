//@@block 004FB0B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V1 V4
#define V64 V16 V16 V16 V16
struct V3_4fb_004FB0B0 { float x, y, z; };
struct Ter_4fb_004FB0B0 {
    V4 V4 V1 V1 V1 virtual bool IsValid(float, float); V1 virtual float H(float, float);
    V4 V4 V4 V1 V1 V1 virtual float Def(); virtual float W(float, float);
};
struct Occ_4fb_004FB0B0 { V4 V4 V4 virtual unsigned Flags(); V1 V1 V1 virtual float Alt(); };
struct OM_4fb_004FB0B0 { V4 V1 virtual Occ_4fb_004FB0B0* Get(const V3_4fb_004FB0B0*); };
extern Ter_4fb_004FB0B0* DAT_00b43cf4_004FB0B0;
extern OM_4fb_004FB0B0* DAT_00b43d08_004FB0B0;
__forceinline const float& Max_4fb_004FB0B0(const float& a, const float& b) { return a < b ? b : a; }
struct Air_4fb_004FB0B0 { float GetAltitude(const V3_4fb_004FB0B0* p); };
#pragma code_seg(".text$004FB0B0")
float Air_4fb_004FB0B0::GetAltitude(const V3_4fb_004FB0B0* p)
{
    Occ_4fb_004FB0B0 *c_221;
    float a_45;
    float h;
    Ter_4fb_004FB0B0* c_375 = DAT_00b43cf4_004FB0B0;
    Ter_4fb_004FB0B0* t = c_375;
    Ter_4fb_004FB0B0* c_652 = t;
    Ter_4fb_004FB0B0* c_606 = c_652;
    Ter_4fb_004FB0B0* c_520 = c_606;
    Ter_4fb_004FB0B0* c_357 = c_520;
    {
        Ter_4fb_004FB0B0* c_137 = c_357;
        OM_4fb_004FB0B0 *c_156;
        float a_680;
        a_680 = p->z;
        float a_718 = (p->x);
        if (0 != c_137->IsValid(a_718, a_680) == 0)
        {
            Ter_4fb_004FB0B0* c_122 = c_137;
            Ter_4fb_004FB0B0* c_108 = c_122;
            return c_108->Def();
        }
        {
            Occ_4fb_004FB0B0 *o;
            OM_4fb_004FB0B0 *c_123;
            float a_201 = (p->z);
            float a_588 = (p->x);
            h = c_137->H(a_588, a_201);
            {
                float a_11 = p->z;
                {
                    a_45 = p->x;
                    {
                        float w = c_137->W(a_45, a_11);
                        OM_4fb_004FB0B0 *c_57;
                        {
                            float r = Max_4fb_004FB0B0(h, w);
                            {
                                const V3_4fb_004FB0B0* c_479 = p;
                                const V3_4fb_004FB0B0* c_205 = c_479;
                                const V3_4fb_004FB0B0* c_185 = c_205;
                                const V3_4fb_004FB0B0* c_42 = c_185;
                                c_156 = DAT_00b43d08_004FB0B0;
                                c_123 = c_156;
                                c_57 = c_123;
                                Occ_4fb_004FB0B0* c_705 = o;
                                Occ_4fb_004FB0B0* c_592 = c_705;
                                Occ_4fb_004FB0B0* c_500 = c_592;
                                Occ_4fb_004FB0B0* c_428 = c_500;
                                Occ_4fb_004FB0B0* c_639 = c_705;
                                Occ_4fb_004FB0B0 *o_s1 = c_57->Get(c_42);
                                Occ_4fb_004FB0B0* c_334 = o_s1;
                                Occ_4fb_004FB0B0* c_305 = c_334;
                                c_221 = c_305;
                                if ((c_221))
                                {
                                    if (((c_221->Flags() & 1)))
                                    {
                                        Occ_4fb_004FB0B0* c_23 = c_221;
                                        return c_23->Alt();
                                    }
                                }
                            }
                            return r;
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
