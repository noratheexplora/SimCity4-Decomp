//@@block 007E9300
template <class T> struct W_prmw_007E9300 { T v; W_prmw_007E9300() {} W_prmw_007E9300(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007E9300 &operator=(T x) { v = x; return *this; } };
struct cRZCallbackTimer_7E9300_007E9300 { cRZCallbackTimer_7E9300_007E9300() { Init(); } void Init(); char pad[0x20]; };
class cSC4ToolTipManager_007E9300 {
public:
    cSC4ToolTipManager_007E9300();
    virtual void v0_007E9300();
    int f4_007E9300;
    bool f8_007E9300;
    bool f9_007E9300;
    int fc_007E9300;
    int f10;
    W_prmw_007E9300<int> f14;
    cRZCallbackTimer_7E9300_007E9300 timer;
};
#pragma code_seg(".text$007E9300")
cSC4ToolTipManager_007E9300::cSC4ToolTipManager_007E9300() : f4_007E9300(0), f8_007E9300(false), f9_007E9300(false), fc_007E9300(0), f10(0), f14(0)
{
}
#pragma code_seg()
