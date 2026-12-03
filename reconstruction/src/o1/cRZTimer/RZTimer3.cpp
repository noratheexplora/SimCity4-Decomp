// flags: o1
// The timer objects of the framework (cRZTimer, cSpinTimer; member names inferred) and the
// getters of the calibrated tick conversion factors.
typedef unsigned __int64 uint64_t;

extern float gUnitsA2;   // 0x00B54360
extern float gUnitsA3;   // 0x00B54364
extern float gUnitsA4;   // 0x00B54368
extern float gUnitsA5;   // 0x00B5436C
extern float gUnitsA6;   // 0x00B54370
extern float gCycleUnits;   // 0x00B54398

class cSpinTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	int GetMode();          // 0x0088FEF8
	int IsRunning();        // 0x0088FEFB
	int mode;
	int pad;
	uint64_t start;
	uint64_t total;
};

class cRZTimer
{
public:
	void Reset();           // 0x0088FF0A
	int mode;
	int pad;
	uint64_t start;
	uint64_t total;
};

#pragma code_seg(".text$0088FEDF")
cSpinTimer::cSpinTimer(int m)
{
	mode = m;
	start = 0;
	total = 0;
}

#pragma code_seg(".text$0088FEF8")
int cSpinTimer::GetMode()
{
	return mode;
}

#pragma code_seg(".text$0088FEFB")
int cSpinTimer::IsRunning()
{
	if (start != 0)
		return 1;
	return 0;
}

#pragma code_seg(".text$0088FF0A")
void cRZTimer::Reset()
{
	start = 0;
	total = 0;
}

#pragma code_seg(".text$0088FF24")
float GetUnitsA2() { return gUnitsA2; }

#pragma code_seg(".text$0088FF2B")
float GetUnitsA3() { return gUnitsA3; }

#pragma code_seg(".text$0088FF32")
float GetUnitsA4() { return gUnitsA4; }

#pragma code_seg(".text$0088FF39")
float GetUnitsA5() { return gUnitsA5; }

#pragma code_seg(".text$0088FF40")
float GetUnitsA6() { return gUnitsA6; }

#pragma code_seg(".text$0088FF47")
float GetCycleUnits() { return gCycleUnits; }

#pragma code_seg()
