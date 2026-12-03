//@@block 0081CD40
template <class T> struct W_prmw_0081CD40 { T v; W_prmw_0081CD40() {} W_prmw_0081CD40(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0081CD40 &operator=(T x) { v = x; return *this; } };
struct G336B_0081CD40_0081CD40 { virtual void v0_0081CD40(); virtual void On(); virtual void Off(); };
struct G336E_0081CD40_0081CD40 { int pad; bool on; char pad2[7]; char sub[1]; };
struct G336C_0081CD40_0081CD40 {
	int pad; W_prmw_0081CD40<bool> on; char pad2[0x9f]; G336B_0081CD40_0081CD40 b; int pad3; G336E_0081CD40_0081CD40 *e;
	bool A();
	void B(void *p);
	bool M();
};
#pragma code_seg(".text$0081CD40")
bool G336C_0081CD40_0081CD40::M()
{
    if (on)
    {
        b.On();
        if (e && e->on)
        {
            char *s = e->sub;
            A();
            B(s);
        }
        on = false;
        b.Off();
    }
    return true;
}
#pragma code_seg()
