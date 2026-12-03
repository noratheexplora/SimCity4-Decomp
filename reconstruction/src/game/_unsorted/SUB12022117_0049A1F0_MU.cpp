//@@block 0049A1F0
#include <vector>
#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
class cIGZWin {
public:
    V1 V1 virtual int Release();
    V64 V64 V16 V4 V1 V1
    virtual void Detach(int a, int b);
};
class cIGZWinBtn_0049A1F0 {
public:
    V1 V1 virtual int Release();
};
class cGZWin {
public:
    void Shutdown();
    char pad[0x128];
};
class cSC4WinNetworkLotChooser_0049A1F0 : public cGZWin {
public:
    cIGZWin* mpWin128;
    cIGZWin* mpWin12c;
    cIGZWin* mpWin130;
    std::set<cIGZWinBtn_0049A1F0*> mButtons;
    int i140;
    int i144;
    std::set<cIGZWin*> mChildren;
    void Shutdown();
};
#pragma code_seg(".text$0049A1F0")
void cSC4WinNetworkLotChooser_0049A1F0::Shutdown()
{
    if (!mChildren.empty())
    {
        do
        {
            cIGZWin* win = *mChildren.begin();
            win->Detach(0, 0);
            if (mChildren.find(win) != mChildren.end())
            {
                win->Release();
                mChildren.erase(mChildren.find(win));
            }
        }
        while (!mChildren.empty());
        mChildren.clear();
    }
    if (!mButtons.empty())
    {
        std::set<cIGZWinBtn_0049A1F0*>::iterator end = mButtons.end();
        for (std::set<cIGZWinBtn_0049A1F0*>::iterator it = mButtons.begin(); it != end; ++it)
            (*it)->Release();
        mButtons.clear();
    }
    if (mpWin130)
    {
        cIGZWin* t = mpWin130;
        mpWin130 = 0;
        t->Release();
    }
    if (mpWin12c)
    {
        cIGZWin* t = mpWin12c;
        mpWin12c = 0;
        t->Release();
    }
    if (mpWin128)
    {
        cIGZWin* t = mpWin128;
        mpWin128 = 0;
        t->Release();
    }
    cGZWin::Shutdown();
}
#pragma code_seg()
// submitted: exp-b; model claude-opus-5-5
