template <int N> struct Idx_00440220 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00440220<N>) = 0; };
template <> struct Fill<0> {};

class cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned iid, void **out) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
class cIView_00440220 : public cIGZUnknown
{
public:
    virtual void Unk0c_00440220() = 0;
    virtual void Enable(bool on) = 0;   // +0x10
};
class cISC4CitySituationManager_00440220 : public Fill<0x74 / 4>
{
public:
    virtual void SetCSIVisible(unsigned char m) = 0;   // +0x74
};
class cISC4City_00440220 : public Fill<0xc4 / 4>
{
public:
    virtual cISC4CitySituationManager_00440220 *GetCitySituationManager() = 0;   // +0xc4
};
class cISC4Simulator_00440220 : public Fill<0x34 / 4>
{
public:
    virtual void HiddenResume() = 0;   // +0x34
};
extern cISC4City_00440220 *gCity_00440220;   // 0x00B43CEC
extern cISC4Simulator_00440220 *gSimulator_00440220;   // 0x00B43D5C

struct cModeCtl_00440220
{
    bool End();
    char pad_0xad[0x9c];
    bool active;                  // +0x9c
    char pad_0xad9d[3];
    int kind;                     // +0xa0
    char pad_0xa4[0xc4 - 0xa4];
    unsigned char savedMode;      // +0xc4
    unsigned char mode;           // +0xc5
    char pad_0xc6[0xdc - 0xc6];
    cIView_00440220 *view;                 // +0xdc
};

#pragma code_seg(".text$00440220")
bool cModeCtl_00440220::End()
{
    if (active)
    {
        cISC4CitySituationManager_00440220 *situationManager = gCity_00440220->GetCitySituationManager();
        if (situationManager && mode != savedMode)
            situationManager->SetCSIVisible(mode);
        if (view)
        {
            view->Enable(true);
            if (view)
            {
                cIView_00440220 *v = view;
                view = 0;
                v->Release();
            }
        }
        if (!kind)
            return false;
        if (kind == 5 && gSimulator_00440220)
            gSimulator_00440220->HiddenResume();
        active = false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
