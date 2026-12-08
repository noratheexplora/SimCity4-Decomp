//@@block 0061D540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct MState { unsigned char flags; char p[0xf]; float alpha; };
struct Mdl { V4 V4 V4 V1 V1 V1 virtual void GetState(MState *); virtual void SetState(MState *); };
struct Rnd { V16 V4 V4 V1 V1 V1 virtual bool Has(Mdl *); V1 V1 V1 virtual void Upd(Mdl *, int); };
extern Rnd *DAT_00b43dd0;
struct NOcc {
    char p00[0x1c4]; Mdl *m1c4; Mdl *m1c8;
    void BaseSetTranslucency(bool, unsigned char);
    void SetTranslucency(bool on, unsigned char a);
};
#pragma code_seg(".text$0061D540")
void NOcc::SetTranslucency(bool on, unsigned char a)
{
    BaseSetTranslucency(on, a);
    float fa = (float)(int)a * 0.00392157f;
    Rnd *r = DAT_00b43dd0;
    Mdl *&m4 = m1c4;
    if (m4) {
        MState st;
        m4->GetState(&st);
        if (on) { st.flags |= 2; st.alpha = fa; }
        else { st.flags &= 0xfd; st.alpha = 1.0f; }
        m4->SetState(&st);
        if (r->Has(m4)) r->Upd(m4, 5);
    }
    Mdl *m8 = m1c8;
    if (m8) {
        MState st;
        m8->GetState(&st);
        if (on) { st.flags |= 2; st.alpha = fa; }
        else { st.flags &= 0xfd; st.alpha = 1.0f; }
        m1c8->SetState(&st);
        if (r->Has(m1c8)) r->Upd(m1c8, 5);
    }
}
#pragma code_seg()











