#include "cRZAutoRefCount.h"
class cIGZWin
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
    virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual bool MoveRelativeTo(cIGZWin *other, int order);    // +0x78
    virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual cIGZWin *GetChildWindowFromID(unsigned int id);    // +0x88
    virtual void vfn_0x8c(); virtual void vfn_0x90();
    virtual bool GetChildAsRecursive(unsigned int id, unsigned int riid, void **object);    // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
    virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual unsigned int SetFlag(unsigned int flag, bool on);    // +0x110
    virtual bool ShowWindow();    // +0x114
    virtual bool HideWindow();    // +0x118
    virtual bool IsVisible();    // +0x11c
};
class cIGZWinBtn
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void SetToggled(bool toggled);    // +0x24   // name inferred
};
extern const unsigned int gTabToggleIDs[3];   // 0xAB91AC
const unsigned int kIID_cIGZWinBtn = 0x8810;
class cSC4WinRegionScreen : public cIGZWin
{
public:
    void ShowTab(int tab);

    char pad_0x004[0xe8];
    cRZAutoRefCount<cIGZWin> tabButtons[3];   // +0xec
    cRZAutoRefCount<cIGZWin> tabPanels[3];    // +0xf8
};
#pragma code_seg(".text$007ABDF0")
// Shows one tab, or hides it when it is already visible.
void cSC4WinRegionScreen::ShowTab(int tab)
{
    int selected = -1;
    cIGZWin *bar = GetChildWindowFromID(0x09ebe9ee);
    if (tab >= 0 && tabButtons[tab] && tabButtons[tab]->IsVisible())
    {
        if (tabButtons[tab])
        {
            tabButtons[tab]->HideWindow();
            if (tabPanels[tab])
                tabPanels[tab]->HideWindow();
        }
    }
    else
    {
        selected = tab;
        for (int i = 0; i < 3; ++i)
        {
            if (tabButtons[i])
                tabButtons[i]->SetFlag(1, i == tab);
            if (tabPanels[i])
            {
                if (i == tab)
                {
                    tabPanels[i]->MoveRelativeTo(bar, 1);
                    tabPanels[i]->ShowWindow();
                }
                else
                {
                    tabPanels[i]->HideWindow();
                }
            }
        }
    }
    for (unsigned int j = 0; j < 3; ++j)
    {
        cRZAutoRefCount<cIGZWinBtn> button;
        if (GetChildAsRecursive(gTabToggleIDs[j], kIID_cIGZWinBtn, button.AsPPVoid()))
            button->SetToggled(j == selected);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
