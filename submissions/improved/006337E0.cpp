#include <map>
typedef unsigned char uint8_t;

struct sPieceState
{
	int id;                     // piece
	uint8_t orientation;        // low two bits: quarter turns, bit 7: mirrored
};

struct sTransition
{
	sPieceState fromFirst;
	sPieceState fromSecond;
	sPieceState toFirst;
	sPieceState toSecond;
};

typedef std::multimap<int, sTransition> tTransitionMap;
typedef std::pair<tTransitionMap::iterator, tTransitionMap::iterator> tTransitionRange;

// Turns an orientation; a mirrored one turns the other way.
inline uint8_t RotateOrientation(uint8_t orientation, uint8_t turns)
{
	return ((orientation & 0x80) ? orientation - turns + 8 : turns + orientation) & 0x83;
}

enum { kNoRule, kReplaced, kBlocked };

#pragma code_seg(".text$006337E0")
// Applies the first override rule in range that fits the two neighbouring pieces, seen from the side "turns".
int __stdcall ApplyTransition(tTransitionRange &range, sPieceState &first, sPieceState &second, uint8_t turns)
{
	turns += 2;
	uint8_t firstOrientation = first.orientation;
	uint8_t secondOrientation = second.orientation;
	firstOrientation = RotateOrientation(firstOrientation, 8 - turns);
	secondOrientation = RotateOrientation(secondOrientation, 8 - turns);
	for (tTransitionMap::iterator it = range.first; it != range.second; ++it)
	{
		const sTransition &transition = it->second;
		if (second.id == transition.fromSecond.id)
		{
			bool mirrored = false;
			uint8_t firstTurned = firstOrientation;
			uint8_t secondTurned = secondOrientation;
			if ((transition.fromFirst.orientation ^ firstOrientation) & 0x80)
			{
				mirrored = true;
				firstTurned ^= 0x82;
				secondTurned ^= 0x82;
			}
			if (firstTurned == transition.fromFirst.orientation && (second.id == 0 || secondTurned == transition.fromSecond.orientation))
			{
				if (transition.toFirst.id == 0)
					return kBlocked;
				first.id = transition.toFirst.id;
				second.id = transition.toSecond.id;
				first.orientation = transition.toFirst.orientation;
				second.orientation = transition.toSecond.orientation;
				if (mirrored)
				{
					first.orientation ^= 0x82;
					second.orientation ^= 0x82;
				}
				first.orientation = RotateOrientation(first.orientation, turns);
				second.orientation = RotateOrientation(second.orientation, turns);
				return kReplaced;
			}
		}
	}
	return kNoRule;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006337E0
