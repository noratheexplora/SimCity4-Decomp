//@@block 0061D540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct MState_1350 { unsigned char flags; char p[0xf]; float alpha; };
struct Mdl_1350{ V4 V4 V4 V1 V1 V1 virtual void GetState(MState_1350 *); virtual void SetState(MState_1350 *); };
struct Rnd_1350{ V16 V4 V4 V1 V1 V1 virtual char Has(Mdl_1350*); V1 V1 V1 virtual void Upd(Mdl_1350*, int); };
extern Rnd_1350*DAT_00b43dd0;
struct NOcc_1350 {
    char p00[0x1c4]; Mdl_1350*m1c4; Mdl_1350*m1c8;
    void BaseSetTranslucency(bool, unsigned char);
    void SetTranslucency(bool on, unsigned char a);
};
#pragma code_seg(".text$0061D540")
void NOcc_1350::SetTranslucency(bool on, unsigned char a)
{
    BaseSetTranslucency(on, a);
    float fa = (float)(int)a * 0.00392157f;
    Rnd_1350* c_12 = DAT_00b43dd0;
    Rnd_1350*r = c_12;
    Mdl_1350 *& pm_m1c4 = m1c4;
    if (pm_m1c4)
    {
        {
            MState_1350 st;
            pm_m1c4->GetState(&st);
            if (on)
            {
                st.flags |= 2;
                st.alpha = fa;
            }
            else
            {
                st.flags &= 0xfd;
                st.alpha = 1.0f;
            }
            pm_m1c4->SetState(&st);
            Mdl_1350* c_51 = *(Mdl_1350* volatile*)&m1c4;
            if (r->Has(c_51))
            {
                r->Upd(m1c4, 5);
            }
        }
    }
    Mdl_1350 *& pm_m1c8 = m1c8;
    if (pm_m1c8)
    {
        {
            MState_1350 st;
            MState_1350 c_141 = st;
            pm_m1c8->GetState(&st);
            if (on)
            {
                st.flags |= 2;
                st.alpha = fa;
            }
            else
            {
                st.flags &= 0xfd;
                st.alpha = 1.0f;
            }
            pm_m1c8->SetState(&st);
            Mdl_1350* c_11 = *(Mdl_1350* volatile*)&m1c8;
            Rnd_1350* c_99 = r;
            if (c_99->Has(c_11))
            {
                Mdl_1350* c_100 = m1c8;
                c_99->Upd(c_100, 5);
            }
        }
    }
}
#pragma code_seg()
