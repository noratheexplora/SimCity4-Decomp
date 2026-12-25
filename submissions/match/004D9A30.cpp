#include <list>
// Types as in the matched ProcessDelayedActions (004D9740) of the same class, which pops these records; the vector has
// user-written copy members as the cS3DVector2 of the integrated 007AB130.
class cRZTimer
{
public:
	unsigned GetElapsedTime();
	int mode;
	int pad;
	unsigned __int64 start;
	unsigned __int64 elapsed;
};
struct cS3DVector2
{
	cS3DVector2() {}
	cS3DVector2(const cS3DVector2 &other) { x = other.x; z = other.z; }
	cS3DVector2 &operator=(const cS3DVector2 &other)
	{
		x = other.x;
		z = other.z;
		return *this;
	}
	float x, z;
};
struct sStrokeSegment { unsigned time; cS3DVector2 from, to; };
struct cSC4ViewInputControlTerrainScrubber
{
	char pad_0x00[0x108];
	cRZTimer timer;                   // +0x108
	int delay;                        // +0x120
	int field_0x124;
	std::list<sStrokeSegment> acts;   // +0x128
	void AddStrokeSegment(const cS3DVector2 &from, const cS3DVector2 &to);
};
#pragma code_seg(".text$004D9A30")
void cSC4ViewInputControlTerrainScrubber::AddStrokeSegment(const cS3DVector2 &from, const cS3DVector2 &to)
{
	sStrokeSegment act;
	act.time = timer.GetElapsedTime() + delay;
	act.from = from;
	act.to = to;
	acts.push_back(act);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
