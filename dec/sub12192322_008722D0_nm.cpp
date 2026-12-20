// Miles Sound System (AIL): mixer source object (thiscall methods).  Names inferred.
// Same flags as the integrated sibling MssSrc161.cpp (game /O2).
struct MssQW { int lo, hi; };

class MssSrc {
public:
	void (*mix)(void);        // +0x00
	int f04, f08, f0c;
	char pad_0x10[0x98 - 0x10];
	int f98, f9c, fa0;        // +0x98 position (64-bit)
	void GetPos(MssQW *p);
};

#pragma code_seg(".text$008722D0")
void MssSrc::GetPos(MssQW *p)
{
	MssQW t;
	t.lo = f98;
	t.hi = f9c;
	*p = t;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008722D0
// cleaner: clean replacement of a volatile draft
