//@@block 0080CA50
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct G78_0080CA50_0080CA50 {
	char pad[0x70]; __int64 a70; __int64 a78; char pad2[0x92 - 0x80]; bool on; char pad3[5]; __int64 a98;
	bool SetOn(bool v);
};
inline float Abs0080CA50_0080CA50(float x) { return (float)fabs(x); }
#pragma code_seg(".text$0080CA50")
bool G78_0080CA50_0080CA50::SetOn(bool v)
{
	if (on != v) {
		if (v) a98 = (__int64)(a98 + Abs0080CA50_0080CA50((float)a70));
		else a98 = (__int64)(a98 - Abs0080CA50_0080CA50((float)a78));
		on = v;
	}
	return true;
}
#pragma code_seg()
// submitted: wave9-c; model claude-opus-5-5
