#include <list>
class cRZTimer
{
public:
	unsigned GetElapsedTime();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};
class cSpinTimer : public cRZTimer
{
public:
	void Start();
};
struct cS3DVector2
{
	float x, z;
};
// pushed by AddStrokeSegment (0x004D9A30): time stamp and the two end points
struct sStrokeSegment { unsigned time; cS3DVector2 from, to; };
struct cISC4View3DWin {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41();
	virtual void SetRange(int, int);       // +0xa8
};
struct cISC4TerrainTool {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
	virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
	virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
	virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
	virtual void v56();
	virtual void Scrub(int, cS3DVector2*);   // +0xe4
	virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
	virtual __int64 GetCost(int);          // +0xf8
};
struct cISC4BudgetSimulator {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual bool WithdrawFunds(__int64);           // +0x20
};
extern cISC4BudgetSimulator* gBudgetSimulator;
struct cSC4ViewInputControlTerrainScrubber {
	char pad0[0x1c];
	cISC4View3DWin* view;          // +0x1c
	char pad20[0xc];
	int id;                   // +0x2c
	char pad30[0x2c];
	cISC4TerrainTool* terrain;    // +0x5c
	char pad60[0x14];
	cS3DVector2 from, to;     // +0x74, +0x7c
	int pad84;
	bool pending;             // +0x88
	char pad89[3];
	float scale;              // +0x8c
	char pad90[0x24];
	bool free;                // +0xb4
	char padb5[3];
	__int64 total;            // +0xb8
	cSpinTimer spin;          // +0xc0
	bool first;               // +0xd8
	char padd9[0x108 - 0xd9];
	cRZTimer timer;           // +0x108
	char pad120[8];
	std::list<sStrokeSegment> acts; // +0x128
	void Update();
	void ProcessDelayedActions(bool flushAll);
};
extern float gInverseRampTime;   // 0x00B097BC, set by 0x004D8BC0 to 1 / a tuning value
// codegen-only: __forceinline, because with plain inline cl leaves a call that the original does not have
__forceinline int RoundToInt(float value)
{
	float biased = (value + 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) + 0xb4c00000;
	if (value == (float)(result - 1))
		result = result - 1;
	return result;
}
#pragma code_seg(".text$004D9740")
void cSC4ViewInputControlTerrainScrubber::ProcessDelayedActions(bool flushAll)
{
	unsigned now = flushAll ? 0xffffffff : timer.GetElapsedTime();
	bool any = false;
	sStrokeSegment act;
	while (!acts.empty())
	{
		sStrokeSegment &next = acts.front();
		if (next.time > now)
			break;
		any = true;
		act = next;
		acts.pop_front();
	}
	if (any)
	{
		float saved = scale;
		if (!first)
		{
			float factor = gInverseRampTime * ((float)spin.GetElapsedTime() * 1e-6f);
			if (factor > 2.0f)
				factor = 2.0f;
			scale *= factor;
		}
		spin.Start();
		from = act.from;
		to = act.to;
		pending = true;
		if (!free)
		{
			cISC4BudgetSimulator* budget = gBudgetSimulator;
			__int64 cost = RoundToInt((float)terrain->GetCost(id) * scale);
			view->SetRange((int)total + (int)cost, (int)cost);
			if (budget->WithdrawFunds(cost))
			{
				total += cost;
				terrain->Scrub(id, &from);
			}
		}
		else
			terrain->Scrub(id, &from);
		first = false;
		Update();
		scale = saved;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
