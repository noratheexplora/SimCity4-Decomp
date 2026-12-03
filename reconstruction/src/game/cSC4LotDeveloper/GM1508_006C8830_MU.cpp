//@@block 006C8830
// rewrite of cSC4LotDeveloper::DoOccupantRemoved (006C8830)
#include <deque>
#include <algorithm>
struct cISC4BuildingOccupant_006C8830 { virtual void a(); virtual int AddRef(); virtual int Release(); };
struct cIGZMessage2_6C8830_006C8830 { virtual bool QueryInterface(unsigned int, void **); };
struct cSC4LotDeveloper_6C8830_006C8830 {
    char p[0x64];
    std::deque<cISC4BuildingOccupant_006C8830 *> occ;
    std::deque<cISC4BuildingOccupant_006C8830 *>::iterator cur;
    void DoOccupantRemoved(cIGZMessage2_6C8830_006C8830 *msg);
};
#pragma code_seg(".text$006C8830")
void cSC4LotDeveloper_6C8830_006C8830::DoOccupantRemoved(cIGZMessage2_6C8830_006C8830 *msg)
{
    cISC4BuildingOccupant_006C8830 *o = 0;
    if (msg->QueryInterface(0x87dda3a9, (void **)&o))
    {
        std::deque<cISC4BuildingOccupant_006C8830 *>::iterator r = std::find(occ.begin(), occ.end(), o);
        if (r != occ.end())
        {
            if (cur == r)
            {
                cur = occ.erase(r);
            }
            else
            {
                int idx = cur - occ.begin();
                std::deque<cISC4BuildingOccupant_006C8830 *>::iterator b = occ.begin();
                occ.erase(r);
                if (idx > r - b)
                    idx--;
                cur = occ.begin() + idx;
            }
            o->Release();
        }
    }
    if (o)
        o->Release();
}
#pragma code_seg()

