//@@block 007CAE00
#include <list>
#include <vector>
struct Rect73_007CAE00 { int x1, y1, x2, y2; };
struct Mdl73_007CAE00 { virtual void a0_007CAE00(); virtual void a1_007CAE00(); virtual void Release(); };
struct E73_007CAE00 { unsigned a; int type; Rect73_007CAE00 r; Mdl73_007CAE00* m; void Rel() { if (m) m->Release(); } };
struct TP73_007CAE00 { int d[4]; TP73_007CAE00 &operator=(const TP73_007CAE00 &o) { d[0] = o.d[0]; d[1] = o.d[1]; d[2] = o.d[2]; d[3] = o.d[3]; return *this; } };
namespace _STL {
template <> TP73_007CAE00* __copy<TP73_007CAE00*, TP73_007CAE00*, int>(TP73_007CAE00*, TP73_007CAE00*, TP73_007CAE00*, const random_access_iterator_tag &, int*);
}
struct R73_007CAE00 {
    char pad0[0x65];
    bool mSaved;
    char pad1[2];
    int mW;
    int mH;
    char pad2[0x1d4 - 0x70];
    std::list<E73_007CAE00> mQ;
    int m1d8;
    bool mBusy;
    char pad3[3];
    int m1e0;
    int m1e4;
    std::vector<TP73_007CAE00> mV;
    bool ClipRectToViewport_007CAE00(Rect73_007CAE00*);
    void DoSingleModelStaticDrawAddition_007CAE00(Mdl73_007CAE00*, Rect73_007CAE00*);
    void DoPartialViewUpdate_007CAE00(Rect73_007CAE00*, int);
    bool SaveBackingStore_007CAE00(int, int, int, int);
    void ProcessDirtyRectangleQueue();
};
#pragma code_seg(".text$007CAE00")
void R73_007CAE00::ProcessDirtyRectangleQueue()
{
    mBusy = true;
    if (!mQ.empty()) {
        std::list<E73_007CAE00>::iterator e = mQ.end();
        for (std::list<E73_007CAE00>::iterator it = mQ.begin(); it != e; ++it) {
            if ((*it).type == 0) {
                Mdl73_007CAE00 *m = (*it).m;
                if (m) {
                    Rect73_007CAE00 r = (*it).r;
                    if (ClipRectToViewport_007CAE00(&r))
                        DoSingleModelStaticDrawAddition_007CAE00(m, &r);
                }
            } else {
                Rect73_007CAE00 c = (*it).r;
                if (c.x2 > 0 && c.x1 < mW && c.y2 > 0 && c.y1 < mH) {
                    if (c.x1 < 0)
                        c.x1 = 0;
                    if (c.x2 > mW)
                        c.x2 = mW;
                    if (c.y1 < 0)
                        c.y1 = 0;
                    if (c.y2 > mH)
                        c.y2 = mH;
                    if ((*it).type == 1)
                        DoPartialViewUpdate_007CAE00(&c, 8);
                    else
                        DoPartialViewUpdate_007CAE00(&c, 7);
                }
            }
            (*it).Rel();
        }
        mQ.clear();
        mV.clear();
        m1d8 = 0;
        m1e0 = 0;
    }
    if (!mSaved)
        mSaved = SaveBackingStore_007CAE00(0, 0, mW, mH);
    mBusy = false;
}
#pragma code_seg()
