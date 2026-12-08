#include <list>
#include <vector>
struct BLLock_0048CB40 { virtual void v0_0048CB40(); virtual void Lock(); virtual void Unlock(); };
struct BLRect_0048CB40 { int x0, y0, x1, y1; };
struct BLPos_0048CB40 { int x, y; };
struct BLP8_0048CB40 { int a, b; };
struct BLTask_0048CB40 { int busy; int f4; int f8; BLRect_0048CB40 rect; BLPos_0048CB40 pos; };
struct BLSpiral_0048CB40 {
    char pad[0x10];
    BLRect_0048CB40 rect;
    void SetRect(const BLRect_0048CB40& r) {
        rect = r;
        if (rect.x1 < rect.x0) rect.x1 = rect.x0;
        if (rect.y1 < rect.y0) rect.y1 = rect.y0;
    }
    void Reset(int x, int y);
};
class cSC4ModelBackgroundLoader_0048CB40 {
public:
    char pad0[0x6c];
    BLLock_0048CB40 lock;            // +0x6c
    int f70;
    std::list<BLTask_0048CB40> tasks; // +0x74
    char pad78[0x98 - 0x78];
    BLSpiral_0048CB40 spiral;        // +0x98
    char padb8[0xc8 - 0x98 - sizeof(BLSpiral_0048CB40)];
    std::vector<BLP8_0048CB40> pending; // +0xc8
    void BeginLoadTask(const BLRect_0048CB40& r, const BLPos_0048CB40& p);
};
#pragma code_seg(".text$0048CB40")
void cSC4ModelBackgroundLoader_0048CB40::BeginLoadTask(const BLRect_0048CB40& r, const BLPos_0048CB40& p)
{
    lock.Lock();
    for (std::list<BLTask_0048CB40>::iterator it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->busy == 0) {
            it->f8 = 0;
            it->pos = p;
            it->rect.x0 = r.x0; it->rect.y0 = r.y0; it->rect.x1 = r.x1; it->rect.y1 = r.y1;
            pending.clear();
            spiral.SetRect(it->rect);
            spiral.Reset(it->pos.x, it->pos.y);
            break;
        }
    }
    lock.Unlock();
}
#pragma code_seg()
// submitted: c1-a; model claude-opus-5-5
