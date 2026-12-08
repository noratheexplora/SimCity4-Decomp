#include <list>
#include <vector>
typedef unsigned int uint;
typedef std::list<uint> L49;
struct Lock49 { virtual void s0(); virtual void Lock(); virtual void Unlock(); };
__forceinline bool Has49(L49 *l, uint id) {
    L49::iterator it;
    for (it = l->begin(); it != l->end(); ++it)
        if (id == (*it & ~1u)) break;
    return it != l->end();
}
struct Grid49 {
    char pad[0x14];
    Lock49 lock;
    char pad2[0x38 - 0x18];
    std::vector<std::vector<L49 *> > rows;
    L49 *FUN_0049f7c0(uint id, int *x, int *y);
    bool FUN_0049fb30(uint id, bool searchAll, int *outX, int *outY);
};
#pragma code_seg(".text$0049FB30")
bool Grid49::FUN_0049fb30(uint id, bool searchAll, int *outX, int *outY)
{
    Lock49 *lk = &lock;
    bool found = false;
    lk->Lock();
    int x, y;
    L49 *l = FUN_0049f7c0(id, &x, &y);
    if (l)
        found = Has49(l, id);
    if (!found && searchAll) {
        for (x = 0; x < 0xc0; x++)
            for (y = 0; y < 0xc0; y++) {
                L49 *c = rows[x][y];
                if (c && Has49(c, id)) {
                    if (outX) *outX = x;
                    if (outY) *outY = y;
                    found = true;
                    goto done;
                }
            }
    }
done:
    lk->Unlock();
    return found;
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
// fixes-bug: best draft compares an uninitialised node pointer (found = n != h before the search loop)
// improves: 0049FB30
