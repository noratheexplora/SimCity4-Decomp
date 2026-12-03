//@@block 0057EF20
#include <list>
struct cRZUnknown_57EF20 { cRZUnknown_57EF20(); virtual void u0(); int rc; };
struct I8_57EF20 { virtual void i8(); };
struct IC_57EF20 { virtual void ic(); };
struct cRZTimer_57EF20 { cRZTimer_57EF20(int); char pad[0x18]; };
class cSC4DisasterInstanceToxic : public cRZUnknown_57EF20, public I8_57EF20, public IC_57EF20 {
public:
    cSC4DisasterInstanceToxic();
    virtual void u0();
    virtual void i8();
    virtual void ic();
    bool f10;
    int f14;
    int f18;
    int f1c;
    cRZTimer_57EF20 timer;
    int f38;
    std::list<int> l;
};
#pragma code_seg(".text$0057EF20")
cSC4DisasterInstanceToxic::cSC4DisasterInstanceToxic() : f10(false), f14(0), f18(0), timer(4), f38(0)
{
}
#pragma code_seg()



