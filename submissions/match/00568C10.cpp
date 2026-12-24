// cSC4WatercraftManager: first other automaton whose radius reaches the position
#include <list>
#include <math.h>
extern float DAT_00b22a80;                                     // fill value of an unset vector component
extern float DAT_00b0a158;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
};
class cSC4Automaton
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void GetPosition(cS3DVector3 *position);
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual float GetRadius();
};
// null-safe access to a list element, expanded in the loop: the binary copies the element and tests the copy again
inline cSC4Automaton *GetAutomaton(cSC4Automaton *const &element)
{
	if (element)
		return element;
	return 0;
}
#pragma code_seg(".text$00568C10")

class cSC4WatercraftManager { public: cSC4Automaton *FindOverlapping(cS3DVector3 position, cSC4Automaton *skip); char pad_0x00[0x44]; std::list<cSC4Automaton *> mWatercraft; };
cSC4Automaton *cSC4WatercraftManager::FindOverlapping(cS3DVector3 position, cSC4Automaton *skip)
{
	for (std::list<cSC4Automaton *>::iterator it = mWatercraft.begin(); it != mWatercraft.end(); ++it)
	{
		if (*it)
		{
			cSC4Automaton *craft = GetAutomaton(*it);
			cS3DVector3 other;
			if (craft && craft != skip)
			{
				craft->GetPosition(&other);
				float dx = position.x - other.x;
				float dy = position.y - other.y;
				float dz = position.z - other.z;
				float distance = (float)sqrt(dx * dx + dy * dy + dz * dz);
				if (distance < craft->GetRadius() * DAT_00b0a158)
					return craft;
			}
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
