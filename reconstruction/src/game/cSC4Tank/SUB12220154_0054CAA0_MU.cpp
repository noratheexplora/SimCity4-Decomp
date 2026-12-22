#include <string>
class __declspec(novtable) cIGZString
{
public:
	virtual unsigned long QueryInterface(unsigned long, void **);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : mRefCount_0054CAA0(0) {}
	~cRZString() {}
	void Sprintf(const char *format, ...);       // 0x0090F574
	unsigned long mRefCount_0054CAA0;
};
class cITurretInput_0054CAA0
{
public:
	virtual void v0_0054CAA0(); virtual void v1_0054CAA0(); virtual void v2_0054CAA0(); virtual void v3(); virtual void v4();
	virtual bool IsFiring();                     // +0x14
};
struct cS3DVector3_0054CAA0 { float x, y, z; };
class cSC4Tank_0054CAA0
{
public:
	cRZString &GetDebugExtraText();
	virtual void v0_0054CAA0();
	char pad_0x4[0x54];
	cS3DVector3_0054CAA0 orientation;                     // +0x58
	char pad_0x64[0x344 - 0x64];
	float mouseX;                                // +0x344
	float mouseY;
	float turretAngle;                           // +0x34c
	float barrelAngle;
	float barrelVelocity;                        // +0x354
	char pad_0x358[0x364 - 0x358];
	cITurretInput_0054CAA0 *input;                        // +0x364
};
// text is a function-local static in the original. Its atexit destructor (0x00A7B4F0)
// is already integrated on its own, so the object, its guard and the destructor are
// named here, as in SUB12160329_004D0D30_MU.cpp, instead of letting cl emit a second copy.
extern cRZString gDebugExtraText_0054CAA0;                // 0x00B22908, static cRZString text
extern unsigned gDebugExtraTextGuard_0054CAA0;            // 0x00B2291C
void __cdecl Dtor_00A7B4F0_0054CAA0();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$0054CAA0")
cRZString &cSC4Tank_0054CAA0::GetDebugExtraText()
{
	if (!(gDebugExtraTextGuard_0054CAA0 & 1))
	{
		gDebugExtraTextGuard_0054CAA0 |= 1;
		new (&gDebugExtraText_0054CAA0) cRZString;
		atexit(Dtor_00A7B4F0_0054CAA0);
	}
	float z = orientation.z, y = orientation.y, x = orientation.x;
	gDebugExtraText_0054CAA0.Sprintf("Firing: %d, Mouse(%3.0f,%3.0f), Orientation<%3.2f,%3.2f,%3.2f>, TurretAngle %3.2f, BarrelAngle %3.2f, BarrelVelocity %3.2f",
		input->IsFiring(), mouseX, mouseY, x, y, z, turretAngle, barrelAngle, barrelVelocity * 0.01f);
	return gDebugExtraText_0054CAA0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
