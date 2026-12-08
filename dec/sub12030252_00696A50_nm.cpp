#include <list>
struct cIFloatSrc { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual float GetValue(); };
struct cIOcc { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual cIFloatSrc *Src(); };
struct cIClock { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual unsigned GetTime(); };
struct cISim { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual cIClock *Clock(); };
extern cISim *g_b43d5c;
struct Entry { unsigned time; int b; int c; cIOcc *occ; bool d; };
struct Rec { cIOcc *occ; int b; int c; bool d; };
struct cITarget { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual int Handle(Rec *r); };
struct cMgr {
    char p0[0x68];
    cITarget *mTarget;
    char p6c[0x80 - 0x6c];
    std::list<Entry> mPending;
    void Process();
};
#pragma code_seg(".text$00696A50")
void cMgr::Process()
{
    unsigned now = g_b43d5c->Clock()->GetTime();
    std::list<Entry>::iterator it = mPending.begin();
    while (it != mPending.end()) {
        if (now >= it->time) {
            if ((int)it->occ->Src()->GetValue() > -20) {
                it = mPending.erase(it);
            } else {
                Rec r;
                r.occ = it->occ;
                r.b = it->b;
                r.c = it->c;
                r.d = it->d;
                std::list<int> l;
                if (mTarget->Handle(&r) > 0) {
                    mPending.erase(it);
                    return;
                }
                it = mPending.erase(it);
            }
        } else {
            ++it;
        }
    }
}
#pragma code_seg()
// submitted: wave14-a; model claude-opus-5-5
// improves: 00696A50
// cleaner: real std::list<Entry> member + erase, local std::list<int> (dtor 0x5650A0), named vtable types instead of VC0/VC1 casts and hand-unlinked nodes
