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
class cITool_00440220 : public Fill<0x74 / 4>
{
public:
    virtual void SetMode(unsigned char m) = 0;   // +0x74
};
class cIApp_00440220 : public Fill<0xc4 / 4>
{
public:
    virtual cITool_00440220 *GetTool() = 0;   // +0xc4
};
class cIMgr_00440220 : public Fill<0x34 / 4>
{
public:
    virtual void Refresh() = 0;   // +0x34
};
extern cIApp_00440220 *gApp_00440220;   // 0x00B43CEC
extern cIMgr_00440220 *gMgr_00440220;   // 0x00B43D5C

struct cModeCtl_00440220
{
    bool End();
    char pad[0x9c];
    bool active;                  // +0x9c
    char pad9d[3];
    int kind;                     // +0xa0
    char padA4[0xc4 - 0xa4];
    unsigned char savedMode;      // +0xc4
    unsigned char mode;           // +0xc5
    char padC6[0xdc - 0xc6];
    cIView_00440220 *view;                 // +0xdc
};

#pragma code_seg(".text$00440220")
bool cModeCtl_00440220::End()
{
    if (active)
    {
        cITool_00440220 *tool = gApp_00440220->GetTool();
        if (tool && mode != savedMode)
            tool->SetMode(mode);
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
        if (kind == 5 && gMgr_00440220)
            gMgr_00440220->Refresh();
        active = false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
