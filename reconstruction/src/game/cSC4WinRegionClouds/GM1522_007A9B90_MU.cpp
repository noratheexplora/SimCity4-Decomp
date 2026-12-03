//@@block 007A9B90
#include <list>
class cRZTimer_007A9B90 { public: ~cRZTimer_007A9B90(); char pad[0x3c]; };
class TexB_007A9B90 { public: int Release(); };
struct TexPtr7A9B90_007A9B90 { TexB_007A9B90 *p; ~TexPtr7A9B90_007A9B90() { if (p) p->Release(); } };
class cGZWin {
public:
    virtual ~cGZWin();
    virtual bool Shutdown();
    bool IsInitialized();
    unsigned int SetInitialized(bool);
    char pad[0xd4];
};
class cSC4WinRegionClouds_007A9B90 : public cGZWin {
public:
    virtual ~cSC4WinRegionClouds_007A9B90();
    virtual bool Shutdown();
    cRZTimer_007A9B90 timer;
    std::list<unsigned int> ids;
    TexPtr7A9B90_007A9B90 tex[4];
};
#pragma code_seg(".text$007A9B90")
cSC4WinRegionClouds_007A9B90::~cSC4WinRegionClouds_007A9B90()
{
    if (IsInitialized()) {
        SetInitialized(false);
        cGZWin::Shutdown();
    }
}
#pragma code_seg()



