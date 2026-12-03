#include <list>
#include <algorithm>
struct G109Q_005172D0_005172D0 {
    virtual void s0_005172D0();
    virtual void s1();
    virtual void Release();
    virtual void s3_005172D0();
    virtual void s4_005172D0();
    virtual void s5_005172D0();
    virtual void s6_005172D0();
    virtual void s7_005172D0();
    virtual void s8_005172D0();
    virtual void s9_005172D0();
    virtual void s10_005172D0();
    virtual void s11_005172D0();
    virtual void s12_005172D0();
    virtual void s13_005172D0();
    virtual void s14_005172D0();
    virtual void s15_005172D0();
    virtual void s16_005172D0();
    virtual void s17_005172D0();
    virtual void s18_005172D0();
    virtual void s19_005172D0();
    virtual void s20_005172D0();
    virtual void s21_005172D0();
    virtual void s22_005172D0();
    virtual void s23_005172D0();
    virtual void s24_005172D0();
    virtual void s25_005172D0();
    virtual void s26_005172D0();
    virtual void s27_005172D0();
    virtual void s28_005172D0();
    virtual void s29_005172D0();
    virtual void s30_005172D0();
    virtual void s31_005172D0();
    virtual void s32_005172D0();
    virtual void s33_005172D0();
    virtual void s34_005172D0();
    virtual void s35_005172D0();
    virtual void s36_005172D0();
    virtual void s37_005172D0();
    virtual void s38_005172D0();
    virtual void s39_005172D0();
    virtual void s40_005172D0();
    virtual void s41_005172D0();
    virtual void s42_005172D0();
    virtual void s43_005172D0();
    virtual void s44_005172D0();
    virtual void s45_005172D0();
    virtual void s46_005172D0();
    virtual void s47_005172D0();
    virtual void s48_005172D0();
    virtual void Set(G109Q_005172D0_005172D0 *p);

};
struct G109C_005172D0_005172D0 {
    std::list<G109Q_005172D0_005172D0 *> l;
    void F(G109Q_005172D0_005172D0 *q);
};
#pragma code_seg(".text$005172D0")
void G109C_005172D0_005172D0::F(G109Q_005172D0_005172D0 *q)
{
    std::list<G109Q_005172D0_005172D0 *>::iterator it = std::find(l.begin(), l.end(), q);
    if (it != l.end()) {
        std::list<G109Q_005172D0_005172D0 *>::iterator nx = it;
        ++nx;
        if (nx != l.end()) {
            if (q == l.front())
                (*nx)->Set(0);
            else {
                std::list<G109Q_005172D0_005172D0 *>::iterator pv = it;
                --pv;
                (*nx)->Set(*pv);
            }
        }
        l.erase(it);
        q->Release();
    }
}
#pragma code_seg()
