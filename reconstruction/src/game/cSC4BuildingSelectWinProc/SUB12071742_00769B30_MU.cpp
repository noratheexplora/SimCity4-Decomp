#include <vector>
#include <algorithm>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct __declspec(novtable) ZIS_00769B30_00769B30 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00769B30_00769B30 : public ZIS_00769B30_00769B30, public std::string {
public:
    ZRS_00769B30_00769B30() : refCount(0) {}
    virtual ~ZRS_00769B30_00769B30() {}
    void Sprintf(const char *, ...);
    unsigned refCount;
};
struct Win { V64 V4 V1 virtual void Redraw(); };
extern "C" char FUN_009afe69_00769B30(Win *, unsigned, bool);
extern "C" char FUN_009afd9d_00769B30(Win *, unsigned, ZRS_00769B30_00769B30 *);
extern "C" char FUN_009aff88_00769B30(Win *, unsigned, int);
extern "C" void FUN_0090cf63_00769B30(void *);
struct VecU_00769B30_00769B30 {
    unsigned *b, *e, *c;
    VecU_00769B30_00769B30(const VecU_00769B30_00769B30 &);
    ~VecU_00769B30_00769B30() { if (b) FUN_0090cf63_00769B30(b); }
};
struct Mgr_00769B30 { V4 V4 V1 virtual const VecU_00769B30_00769B30 &Styles(); V1 virtual bool On(); V1 virtual int Cnt(); };
extern Mgr_00769B30 *DAT_00b43d24_00769B30;
inline bool HasStyle_00769B30_00769B30(unsigned id)
{
    VecU_00769B30_00769B30 v(DAT_00b43d24_00769B30->Styles());
    return std::find(v.b, v.e, id) != v.e;
}
struct Proc_00769B30 {
    void *p0, *p4, *p8; Win *win;
    void Enable();
    void Show();
};
#pragma code_seg(".text$00769B30")
void Proc_00769B30::Show()
{
    Mgr_00769B30 *m = DAT_00b43d24_00769B30;
    { Win *w = win; FUN_009afe69_00769B30(w, 0xebc61560, m->On()); }
    { Win *w = win; FUN_009afe69_00769B30(w, 0xcbc61559, !m->On()); }
    for (unsigned id = 0x2000; id <= 0x2003; ++id)
    {
        FUN_009afe69_00769B30(win, id, HasStyle_00769B30_00769B30(id));
    }
    Enable();
    ZRS_00769B30_00769B30 s;
    s.Sprintf("%d", m->Cnt());
    FUN_009afd9d_00769B30(win, 0xabc61589, &s);
    { Win *w = win; FUN_009aff88_00769B30(w, 0xabc61550, m->Cnt()); }
    win->Redraw();
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
