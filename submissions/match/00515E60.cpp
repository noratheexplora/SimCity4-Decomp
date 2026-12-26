// 00515E60: cSC4AutomataGenerator::DoAnimationTick(float, unsigned long, const tControllerTime &) (class tables).
// The copy of the current time is the same class as the elapsed time (inferred: same two fields, same copy).
//@@block 00515E60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
class tControllerTime
{
public:
	float hours;            // +0x00
	unsigned short days;    // +0x04
	tControllerTime() {}
	tControllerTime(const tControllerTime &other) : hours(other.hours), days(other.days) {}
	void AddHours(float amount);   // 0x00515080
	// codegen-only: __forceinline; as a plain in-class function cl calls it (rel 0.230), the original has it expanded
	// through a pointer to the member (add word [edi+4], cx at 0x00515ED9)
	__forceinline void Add(const tControllerTime &other) { AddHours(other.hours); days += other.days; }
	void Clear() { hours = 0.0f; days = 0; }
	void Set(float amount) { Clear(); AddHours(amount); }
};
struct Curve5E6 { float Get_005f4250(float); };
struct Rnd5E6 { double RandomDoubleUniform_0091372e(); };
struct Type5E6 { char p0[0x24]; Curve5E6 curve; char p25[0x34 - 0x25]; unsigned mask; char p38[0x98 - 0x38]; float rate; int unit; int pa0; float prob; };
struct cISC4AutomataControllerManager { V16 V4 V4 virtual tControllerTime *GetControllerTime(); };
struct cISC4City { V16 V16 V4 V4 V4 V1 V1 V1 virtual cISC4AutomataControllerManager *GetAutomataControllerManager(); };
extern cISC4City *DAT_00b43cec;
char __cdecl FUN_0054dd00(int);
bool operator<(const tControllerTime &a, const tControllerTime &b);   // compare, 0x00515250
struct cSC4AutomataGenerator {
    V4 V4 V4 virtual char Has(int); V16 V4 V1 V1 virtual char Off(); V4 V1 virtual void TriggerGenerator(const tControllerTime &, float);
    char p4[0xc]; Type5E6 *type; char p14[0x48 - 0x14]; unsigned count; char p4c[0x60 - 0x4c]; Rnd5E6 rnd; char p61[0x78 - 0x61];
    tControllerTime accumulated; tControllerTime next;
    void Base_00514d90(int, int, const tControllerTime &);
    unsigned Max_00515220(Type5E6 *);
    void DoAnimationTick(int a, int b, const tControllerTime &dt);
};
#pragma code_seg(".text$00515E60")
void cSC4AutomataGenerator::DoAnimationTick(int a, int b, const tControllerTime &elapsed)
{
	Base_00514d90(a, b, elapsed);
	if (Off() || Has(0x400) || !Has(4) || !FUN_0054dd00(7))
		return;
	accumulated.Add(elapsed);
	if (!(accumulated < next))
		return;
	Type5E6 *t = type;
	if (count < Max_00515220(t))
	{
		tControllerTime now(*DAT_00b43cec->GetAutomataControllerManager()->GetControllerTime());
		if (t->mask & (1 << now.days))
		{
			float rate = t->curve.Get_005f4250(now.hours);
			float roll = (float)rnd.RandomDoubleUniform_0091372e();
			if ((float)fabs(rate) > 0.0f && roll <= t->prob)
				TriggerGenerator(now, rate);
		}
	}
	float interval = 0.0f;
	switch (t->unit)
	{
	case 0: interval = 0.016666668f / t->rate; break;
	case 1: interval = 1.0f / t->rate; break;
	case 2: interval = 24.0f / t->rate; break;
	case 3: interval = 168.0f / t->rate; break;
	}
	next.Set(interval);
	accumulated.Clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
