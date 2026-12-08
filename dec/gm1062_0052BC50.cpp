//@@block 0052BC50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Tgt18 { V4 V1 V1 V1 virtual float S7(); V1 V1 virtual float S10(); V16 V16 V4 V4 V1 virtual float S52(); };
struct View18 { void FlashIndicator(int, int, float); };
struct M18 {
	char p0[0x9f4]; Tgt18* tgt; char p9f8[0xa2c - 0x9f8]; View18* view; int ind;
	char pa34[0xa48 - 0xa34]; int st; char pa4c[0xa7c - 0xa4c]; float acc;
	float GetDistanceToTarget(int);
	float GetFlashPeriod(float);
	bool ChooseNextTarget();
	void HandleStatusChanged(int);
	int F(float dt);
};
#pragma code_seg(".text$0052BC50")
int M18::F(float dt)
{
	int s = st;
	Tgt18* t = tgt;
	float d = GetDistanceToTarget(0) - t->S52();
	if (view != 0) {
		int i = ind;
		if (i != 0)
			view->FlashIndicator(i, 1, GetFlashPeriod(d));
	}
	if (d < tgt->S7()) {
		dt = (acc = dt + acc) * 0.001f;
		if (tgt->S10() <= dt)
			s = 1;
	} else
		acc = 0;
	if (s == 1 && ChooseNextTarget())
		s = 3;
	HandleStatusChanged(s);
	return s;
}
#pragma code_seg()




