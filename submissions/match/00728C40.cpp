#include "gzcom.h"
struct cVector2
{
	float x, y;
	cVector2(float x_, float y_) : x(x_), y(y_) {}
};
struct cWind
{
	float speed;
	cVector2 direction;
	cWind(float speed_, float x, float y) : speed(speed_), direction(x, y) {}
};
struct cWeatherSettings                                    // values at +0x4c to +0x70 of the simulator
{
	int field_0x4c, field_0x50, field_0x54, field_0x58, field_0x5c, field_0x60;
	float field_0x64, field_0x68, field_0x6c, field_0x70;
	cWeatherSettings()
	{
		field_0x60 = -1;
		field_0x64 = 24.0f;
		field_0x70 = 20.0f;
		field_0x4c = 1;
		field_0x50 = 1;
		field_0x5c = 1;
		field_0x54 = 8;
		field_0x58 = 8;
		field_0x68 = 0.5f;
		field_0x6c = 0.5f;
	}
};
class cRZRandom { public: cRZRandom(uint32_t seed); char pad_0x00[0x18]; };   // 0x913A5C
class cISC4WeatherSimulator : public cIGZUnknown { public: virtual void vfn_0x0c() = 0; };
class cWeatherInterface_0x04 : public cIGZUnknown { public: virtual bool vfn_0x0c_1(void *) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(void *message) = 0; };
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *stream) = 0;
	virtual bool Read(void *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cSC4WeatherSimulator : public cISC4WeatherSimulator, public cWeatherInterface_0x04, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	cSC4WeatherSimulator();
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual bool vfn_0x0c_1(void *);
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
	bool field_0x10;
	int field_0x14;
	bool field_0x18, field_0x19;
	int field_0x1c, field_0x20, field_0x24, field_0x28, field_0x2c, field_0x30, field_0x34, field_0x38, field_0x3c;
	int field_0x40, field_0x44, field_0x48;
	cWeatherSettings settings;                          // +0x4c
	int field_0x74, field_0x78, field_0x7c, field_0x80, field_0x84, field_0x88, field_0x8c, field_0x90, field_0x94;
	bool field_0x98, field_0x99, field_0x9a;
	int field_0x9c, field_0xa0, field_0xa4, field_0xa8, field_0xac, field_0xb0, field_0xb4, field_0xb8, field_0xbc;
	int field_0xc0, field_0xc4, field_0xc8, field_0xcc;
	float field_0xd0, field_0xd4, field_0xd8;
	int field_0xdc, field_0xe0, field_0xe4, field_0xe8, field_0xec, field_0xf0;
	char pad_0xf4[4];
	float field_0xf8, field_0xfc, field_0x100, field_0x104, field_0x108, field_0x10c;
	int field_0x110, field_0x114;
	cWind defaultWind;                                  // +0x118
	cWind wind;                                         // +0x124
	cWind monthStartWind;                               // +0x130
	cWind monthEndWind;                                 // +0x13c
	cRZRandom random;                                   // +0x148
	int windMonth;                                      // +0x160
	float field_0x164;
};
#pragma code_seg(".text$00728C40")
cSC4WeatherSimulator::cSC4WeatherSimulator()
	: field_0x10(false), field_0x14(0), field_0x18(false), field_0x19(false), field_0x1c(0), field_0x20(0), field_0x24(0),
	  field_0x28(0), field_0x2c(0), field_0x30(0), field_0x34(0), field_0x38(0), field_0x3c(0), field_0x40(0), field_0x44(0),
	  field_0x48(0), settings(), field_0x74(0), field_0x78(0), field_0x7c(0), field_0x80(0), field_0x84(0),
	  field_0x88(0), field_0x8c(0), field_0x90(0), field_0x94(0), field_0x98(true), field_0x99(true), field_0x9a(true),
	  field_0x9c(0), field_0xa0(0), field_0xa4(0), field_0xa8(0), field_0xac(0), field_0xb0(0), field_0xb4(0), field_0xb8(0),
	  field_0xbc(0), field_0xc0(0), field_0xc4(1), field_0xc8(1), field_0xcc(6), field_0xd0(0.95f), field_0xd4(0.0035f),
	  field_0xd8(0.25f), field_0xdc(0), field_0xe0(0), field_0xe4(0), field_0xe8(0), field_0xec(0), field_0xf0(0),
	  field_0xf8(0.5f), field_0xfc(0.5f), field_0x100(0.4f), field_0x104(128.0f), field_0x108(0.12f), field_0x10c(4.0f),
	  field_0x110(64), field_0x114(15), defaultWind(3.0f, 0.0f, 1.0f), wind(3.0f, 1.0f, 0.0f),
	  monthStartWind(3.0f, 1.0f, 0.0f), monthEndWind(3.0f, 1.0f, 0.0f), random(0xffffffff), windMonth(-1), field_0x164(0.25f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
