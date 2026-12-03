//@@block 0060AC10
#include <vector>
struct I0_60AC10 { virtual void a0(); };
struct cRZUnknown_60AC10 { cRZUnknown_60AC10(); virtual void u0(); int rc; };
extern const int DAT_00aa7574[14];
struct M_60AC10 {
    bool f18;
    int f1c;
    int f20;
    M_60AC10() : f18(false), f1c(0), f20(0) {}
};
class cSC4NetworkLayoutView : public I0_60AC10, public cRZUnknown_60AC10 {
public:
    cSC4NetworkLayoutView();
    virtual void a0();
    virtual void u0();
    std::vector<int> v;
    M_60AC10 m;
    int f24[14];
};
#pragma code_seg(".text$0060AC10")
cSC4NetworkLayoutView::cSC4NetworkLayoutView()
{
    int *d = f24;
    const int *s = DAT_00aa7574;
    int n = 14;
    do
    {
        *d++ = *s++;
    } while (--n);
}
#pragma code_seg()


