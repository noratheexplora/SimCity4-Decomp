#include <list>
class cISC4Lot;
struct tLotList {
    std::list<cISC4Lot*> lots;                       // +0x00
    int field_0x04;
    int lotCount;                                    // +0x08
};
class cSC4LotSafeIterator {
public:
    std::list<cISC4Lot*>::iterator current;          // +0x00
    tLotList* list;                                  // +0x04
    void InsertLotAtSafeIterator(cISC4Lot* const& lot);
};
#pragma code_seg(".text$0072C810")
void cSC4LotSafeIterator::InsertLotAtSafeIterator(cISC4Lot* const& lot)
{
    if (list) {
        if (current == list->lots.end())
            list->lots.push_back(lot);
        else {
            std::list<cISC4Lot*>::iterator next = current--;
            list->lots.insert(++next, lot);
        }
        ++list->lotCount;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
