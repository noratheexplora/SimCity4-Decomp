//@@block 006ACA00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cIPropHolder;
struct cObj { V4 V1 V1 virtual cIPropHolder *GetPropHolder(); };
extern bool FUN_005fe3c0(cIPropHolder *h, unsigned id, unsigned v);
struct cBits {
    V4 V1 V1 V1 virtual void Get(cObj *o, unsigned *mask, unsigned *base, unsigned *count);
    bool Next(cObj *o, unsigned *pIdx);
};
#pragma code_seg(".text$006ACA00")
bool cBits::Next(cObj *o, unsigned *pIdx)
{
    unsigned base = 0;
    unsigned mask;
    unsigned count;
    Get(o, &mask, &base, &count);
    int t = 1;
    do { t <<= 1; } while (t != 0);
    unsigned idx;
    unsigned bit;
    if (*pIdx > 0) {
        idx = *pIdx - base;
        if (idx <= count)
            bit = 1 << idx;
        else
            return false;
    } else {
        idx = 0;
        if (count > 0) {
            do {
                bit = 1 << idx;
                if (mask & bit) break;
                idx++;
            } while (idx < count);
        } else {
            bit = *(volatile unsigned *)&count;
        }
    }
    unsigned r = idx + base;
    mask &= ~bit;
    FUN_005fe3c0(o->GetPropHolder(), 0xcc0afddb, mask);
    *pIdx = r;
    return true;
}
#pragma code_seg()








