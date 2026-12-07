#include <list>
struct Rect_006B9AC0 { int x0, y0, x1, y1; };
struct cSC4LandfillZone_006B9AC0 {
    virtual int QI_006B9AC0(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    char p4[8];
    Rect_006B9AC0* mRect;
    char p10[0x38 - 0x10];
    float m38;
    cSC4LandfillZone_006B9AC0* Init_6bbd60(Rect_006B9AC0*);
    void FUN_006ba190();
    void FUN_006bc150(Rect_006B9AC0*);
    void FUN_006bcd70();
    void FUN_006bb830();
    void FUN_006bb1d0();
    char FUN_006bb620();
    void FUN_006ba6b0(Rect_006B9AC0*, float, int);
};
struct cSC4LandfillDeveloper_006B9AC0 {
    char p0[0x30];
    std::list<cSC4LandfillZone_006B9AC0*> mZones;
    void FUN_006b96e0_006B9AC0(cSC4LandfillZone_006B9AC0*, Rect_006B9AC0*, int, int);
    void FUN_006b8fb0_006B9AC0();
    float FUN_006b8db0_006B9AC0(Rect_006B9AC0*, float*, float*, float*);
    void FUN_006b8f20_006B9AC0();
    void DoZoneChange(Rect_006B9AC0* rect, int type);
};
#pragma code_seg(".text$006B9AC0")
void cSC4LandfillDeveloper_006B9AC0::DoZoneChange(Rect_006B9AC0* rect, int type) {
    std::list<cSC4LandfillZone_006B9AC0*> hits;
    Rect_006B9AC0 r = *rect;
    r.x0--;
    r.y0--;
    r.x1++;
    r.y1++;
    if (!mZones.empty()) {
        for (std::list<cSC4LandfillZone_006B9AC0*>::iterator it = mZones.begin(); it != mZones.end(); ++it) {
            Rect_006B9AC0* c = (*it)->mRect;
            if (r.x1 >= c->x0 && r.x0 <= c->x1 && r.y1 >= c->y0 && r.y0 <= c->y1)
                hits.push_back(*it);
        }
    }
    bool had = !hits.empty();
    r.x0++;
    r.y0++;
    r.x1--;
    r.y1--;
    if (!hits.empty()) {
        cSC4LandfillZone_006B9AC0* prev = 0;
        for (std::list<cSC4LandfillZone_006B9AC0*>::iterator it = hits.begin(); it != hits.end(); ++it) {
            cSC4LandfillZone_006B9AC0* z = *it;
            if (type != 0xe) {
                FUN_006b96e0_006B9AC0(z, rect, 0, 1);
            } else {
                z->FUN_006ba190();
                if (prev) {
                    FUN_006b96e0_006B9AC0(z, rect, 0, 0);
                } else {
                    z->FUN_006bc150(rect);
                    z->FUN_006bcd70();
                    z->FUN_006bb830();
                    z->FUN_006bb1d0();
                }
            }
            prev = z;
        }
        hits.clear();
        FUN_006b8fb0_006B9AC0();
    }
    if (!had && type == 0xe) {
        void* m = operator new(0x70);
        cSC4LandfillZone_006B9AC0* z = m ? ((cSC4LandfillZone_006B9AC0*)m)->Init_6bbd60(rect) : 0;
        z->AddRef();
        z->FUN_006bb620();
        {
        float a, b, c;
        if (FUN_006b8db0_006B9AC0(&r, &a, &b, &c) > 1.0f)
            z->FUN_006ba6b0(&r, a, 0);
        else
            z->m38 = a;
        }
        z->FUN_006bcd70();
        z->FUN_006bb830();
        mZones.push_back(z);
    }
    FUN_006b8f20_006B9AC0();
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
