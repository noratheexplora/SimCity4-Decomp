#include <list>
#include <vector>
#include <algorithm>
struct Occupant49_0049FB30;
typedef std::list<unsigned> Cell49_0049FB30;
struct Lock49_0049FB30 { virtual void vfn_0x0_0049FB30(); virtual void Lock(); virtual void Unlock(); };
struct SameOccupant49_0049FB30 {
    unsigned occ_0049FB30;
    SameOccupant49_0049FB30(unsigned o) : occ_0049FB30(o) {}
    bool operator()(unsigned v) const { return occ_0049FB30 == (v & ~1u); }
};
struct Row49_0049FB30 { Cell49_0049FB30 **b; Cell49_0049FB30 **e; Cell49_0049FB30 **c; };
// TODO(layout): first holder word unknown (as in the integrated sibling 0049E4D0)
struct LockHold49_0049FB30 { int pad_0x0; Lock49_0049FB30 *lk_0049FB30; LockHold49_0049FB30(Lock49_0049FB30 *l) : lk_0049FB30(l) { lk_0049FB30->Lock(); } ~LockHold49_0049FB30() { lk_0049FB30->Unlock(); } };
// TODO(layout)
struct OccupantGrid49_0049FB30 {
    char pad_0x0[0x14];
    Lock49_0049FB30 lock;
    char pad_0x18[0x38 - 0x18];
    Row49_0049FB30 *rows;
    Cell49_0049FB30 *CellOf_0049FB30(Occupant49_0049FB30 *o, int *x, int *y);
    bool Contains(Occupant49_0049FB30 *o, bool searchAll, int *outX, int *outY);
};
#pragma code_seg(".text$0049FB30")
bool OccupantGrid49_0049FB30::Contains(Occupant49_0049FB30 *o, bool searchAll, int *outX, int *outY)
{
    bool found = false;
    LockHold49_0049FB30 hold(&lock);
    int x, y;
    Cell49_0049FB30 *cell = CellOf_0049FB30(o, &x, &y);
    if (cell)
        found = std::find_if(cell->begin(), cell->end(), SameOccupant49_0049FB30((unsigned)o)) != cell->end();
    if (!found && searchAll) {
        for (x = 0; x < 0xc0; x++)
            for (y = 0; y < 0xc0; y++) {
                Cell49_0049FB30 *c = rows[x].b[y];
                if (c && std::find_if(c->begin(), c->end(), SameOccupant49_0049FB30((unsigned)o)) != c->end()) {
                    if (outX) *outX = x;
                    if (outY) *outY = y;
                    found = true;
                    goto done;
                }
            }
    }
done:
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
