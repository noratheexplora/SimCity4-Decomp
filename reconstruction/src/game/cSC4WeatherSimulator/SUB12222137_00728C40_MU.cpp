#include "gzcom.h"
struct cVector2_00728C40
{
	float x, y;
	cVector2_00728C40(float x_, float y_) : x(x_), y(y_) {}
};
struct cWind_00728C40
{
	float speed_00728C40;
	cVector2_00728C40 direction_00728C40;
	cWind_00728C40(float speed_, float x, float y) : speed_00728C40(speed_), direction_00728C40(x, y) {}
};
struct cWeatherSettings_00728C40                                    // values at +0x4c to +0x70 of the simulator
{
	int field_0x4c, field_0x50, field_0x54, field_0x58, field_0x5c, field_0x60;
	float field_0x64, field_0x68, field_0x6c, field_0x70;
	cWeatherSettings_00728C40()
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
class cRZRandom_00728C40 { public: cRZRandom_00728C40(uint32_t seed); char pad_0x00[0x18]; };   // 0x913A5C
class cISC4WeatherSimulator_00728C40 : public cIGZUnknown { public: virtual void vfn_0x0c_00728C40() = 0; };
class cWeatherInterface_0x04_00728C40 : public cIGZUnknown { public: virtual bool vfn_0x0c_1_00728C40(void *) = 0; };
class cIGZMessageTarget2_00728C40 : public cIGZUnknown { public: virtual bool DoMessage(void *message) = 0; };
class cIGZSerializable_00728C40 : public cIGZUnknown
{
public:
	virtual bool Write(void *stream) = 0;
	virtual bool Read(void *stream) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cSC4WeatherSimulator_00728C40 : public cISC4WeatherSimulator_00728C40, public cWeatherInterface_0x04_00728C40, public cIGZMessageTarget2_00728C40, public cIGZSerializable_00728C40
{
public:
	cSC4WeatherSimulator_00728C40();
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00728C40();
	virtual bool vfn_0x0c_1_00728C40(void *);
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
	bool field_0x10_00728C40;
	int field_0x14_00728C40;
	bool field_0x18_00728C40, field_0x19_00728C40;
	int field_0x1c_00728C40, field_0x20_00728C40, field_0x24_00728C40, field_0x28_00728C40, field_0x2c_00728C40, field_0x30_00728C40, field_0x34_00728C40, field_0x38_00728C40, field_0x3c_00728C40;
	int field_0x40_00728C40, field_0x44_00728C40, field_0x48_00728C40;
	cWeatherSettings_00728C40 settings;                          // +0x4c
	int field_0x74_00728C40, field_0x78_00728C40, field_0x7c_00728C40, field_0x80_00728C40, field_0x84_00728C40, field_0x88_00728C40, field_0x8c_00728C40, field_0x90_00728C40, field_0x94_00728C40;
	bool field_0x98_00728C40, field_0x99_00728C40, field_0x9a_00728C40;
	int field_0x9c_00728C40, field_0xa0_00728C40, field_0xa4_00728C40, field_0xa8_00728C40, field_0xac_00728C40, field_0xb0_00728C40, field_0xb4_00728C40, field_0xb8_00728C40, field_0xbc_00728C40;
	int field_0xc0_00728C40, field_0xc4_00728C40, field_0xc8_00728C40, field_0xcc_00728C40;
	float field_0xd0_00728C40, field_0xd4_00728C40, field_0xd8_00728C40;
	int field_0xdc_00728C40, field_0xe0_00728C40, field_0xe4_00728C40, field_0xe8_00728C40, field_0xec_00728C40, field_0xf0_00728C40;
	char pad_0xf4[4];
	float field_0xf8_00728C40, field_0xfc_00728C40, field_0x100_00728C40, field_0x104_00728C40, field_0x108_00728C40, field_0x10c_00728C40;
	int field_0x110_00728C40, field_0x114_00728C40;
	cWind_00728C40 defaultWind_00728C40;                                  // +0x118
	cWind_00728C40 wind_00728C40;                                         // +0x124
	cWind_00728C40 monthStartWind_00728C40;                               // +0x130
	cWind_00728C40 monthEndWind_00728C40;                                 // +0x13c
	cRZRandom_00728C40 random;                                   // +0x148
	int windMonth_00728C40;                                      // +0x160
	float field_0x164_00728C40;
};
#pragma code_seg(".text$00728C40")
cSC4WeatherSimulator_00728C40::cSC4WeatherSimulator_00728C40()
	: field_0x10_00728C40(false), field_0x14_00728C40(0), field_0x18_00728C40(false), field_0x19_00728C40(false), field_0x1c_00728C40(0), field_0x20_00728C40(0), field_0x24_00728C40(0),
	  field_0x28_00728C40(0), field_0x2c_00728C40(0), field_0x30_00728C40(0), field_0x34_00728C40(0), field_0x38_00728C40(0), field_0x3c_00728C40(0), field_0x40_00728C40(0), field_0x44_00728C40(0),
	  field_0x48_00728C40(0), settings(), field_0x74_00728C40(0), field_0x78_00728C40(0), field_0x7c_00728C40(0), field_0x80_00728C40(0), field_0x84_00728C40(0),
	  field_0x88_00728C40(0), field_0x8c_00728C40(0), field_0x90_00728C40(0), field_0x94_00728C40(0), field_0x98_00728C40(true), field_0x99_00728C40(true), field_0x9a_00728C40(true),
	  field_0x9c_00728C40(0), field_0xa0_00728C40(0), field_0xa4_00728C40(0), field_0xa8_00728C40(0), field_0xac_00728C40(0), field_0xb0_00728C40(0), field_0xb4_00728C40(0), field_0xb8_00728C40(0),
	  field_0xbc_00728C40(0), field_0xc0_00728C40(0), field_0xc4_00728C40(1), field_0xc8_00728C40(1), field_0xcc_00728C40(6), field_0xd0_00728C40(0.95f), field_0xd4_00728C40(0.0035f),
	  field_0xd8_00728C40(0.25f), field_0xdc_00728C40(0), field_0xe0_00728C40(0), field_0xe4_00728C40(0), field_0xe8_00728C40(0), field_0xec_00728C40(0), field_0xf0_00728C40(0),
	  field_0xf8_00728C40(0.5f), field_0xfc_00728C40(0.5f), field_0x100_00728C40(0.4f), field_0x104_00728C40(128.0f), field_0x108_00728C40(0.12f), field_0x10c_00728C40(4.0f),
	  field_0x110_00728C40(64), field_0x114_00728C40(15), defaultWind_00728C40(3.0f, 0.0f, 1.0f), wind_00728C40(3.0f, 1.0f, 0.0f),
	  monthStartWind_00728C40(3.0f, 1.0f, 0.0f), monthEndWind_00728C40(3.0f, 1.0f, 0.0f), random(0xffffffff), windMonth_00728C40(-1), field_0x164_00728C40(0.25f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
