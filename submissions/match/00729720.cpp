#include <math.h>
#pragma intrinsic(sqrt)
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cIGZMessage2Standard
{
public:
	SLOT4(0)
	virtual unsigned int GetType();                     // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual unsigned int GetData1();                    // +0x24
	SLOT(28) SLOT(2c) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual int GetData3();                             // +0x4c
};
class cRZDate
{
public:
	cRZDate(unsigned int dayNumber) : date(dayNumber) {}
	virtual void vfn_0x00();
	int Month();                                        // 0x91286F
	int DayOfMonth();                                   // 0x912BEB
	int Year();                                         // 0x9128A3
	unsigned int date;
};
struct cVector2
{
	float x, y;
	cVector2() {}
	cVector2(float x_, float y_) : x(x_), y(y_) {}
	cVector2 &operator=(const cVector2 &other) { x = other.x; y = other.y; return *this; }
	cVector2 operator+(const cVector2 &other) const { return cVector2(x + other.x, y + other.y); }
	cVector2 operator-(const cVector2 &other) const { return cVector2(x - other.x, y - other.y); }
	cVector2 operator*(float scale) const { return cVector2(x * scale, y * scale); }
	float Length() const
	{
		float sum = x * x + y * y;
		return static_cast<float>(sqrt(sum));
	}
};
struct cWind
{
	float speed;
	cVector2 direction;
	// codegen-only: forceinline, plain form tested (cl then calls Normalize out of line; the original has it inlined)
	__forceinline void Normalize()
	{
		speed = direction.Length();
		if (speed > 0.0f)
		{
			float scale = 1.0f / speed;
			direction.x *= scale;
			direction.y *= scale;
		}
	}
};
class cISC4WeatherSimulator
{
public:
	SLOT4(0) SLOT(10)
	virtual void Reset();                               // +0x14
};
class cIGZSerializable { public: virtual void vfn_0x00(); };
class cIGZMessageTarget2 { public: SLOT(00) SLOT(04) SLOT(08) virtual bool DoMessage(cIGZMessage2Standard *message); };
class cSC4WeatherSimulator : public cISC4WeatherSimulator, public cIGZSerializable, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	bool DoWeeklySimulation(int week, int year);        // 0x728A40
	void DoMonthlySimulation(int month, int year);      // 0x729630
	char pad_0x0c[0x124 - 0xc];
	cWind wind;                                         // +0x124
	cWind monthStartWind;                               // +0x130
	cWind monthEndWind;                                 // +0x13c
	char pad_0x148[0x160 - 0x148];
	int windMonth;                                      // +0x160
};
#pragma code_seg(".text$00729720")
bool cSC4WeatherSimulator::DoMessage(cIGZMessage2Standard *message)
{
	unsigned int type = message->GetType();
	if (type == 0x66956814)
	{
		cRZDate date(message->GetData1());
		if (date.Month() == windMonth)
		{
			float progress = static_cast<float>(date.DayOfMonth() - 1) * (1.0 / 30);
			cVector2 end = monthEndWind.direction * monthEndWind.speed;
			cVector2 start = monthStartWind.direction * monthStartWind.speed;
			wind.direction = (end - start) * progress + start;
			wind.Normalize();
			float startSpeed = monthStartWind.speed;
			wind.speed = (monthEndWind.speed - startSpeed) * progress + startSpeed;
			return true;
		}
	}
	else if (type == 0x66956815)
	{
		cRZDate date(message->GetData1());
		int week = message->GetData3();
		DoWeeklySimulation(week, date.Year());
		return true;
	}
	else if (type == 0x66956816)
	{
		cRZDate date(message->GetData1());
		int month = message->GetData3();
		DoMonthlySimulation(month, date.Year());
		return true;
	}
	else if (type == 0x26d31ec1)
		Reset();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
