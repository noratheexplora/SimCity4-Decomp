// Selects the row of the advisor's mood pictures and redraws when it changes.
class cSC4AdvisorUIImageWinProc
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void LoadModels(bool flag);   // +0x2c

	void ForceMood(int mood);

	char pad_0x04[9];
	bool flag_0x0d;                   // +0x0d
	char pad_0x0e[2];
	int moodRow;                      // +0x10
	char pad_0x14[0xb8];
	int frame;                        // +0xcc
};

#pragma code_seg(".text$00420140")
void cSC4AdvisorUIImageWinProc::ForceMood(int mood)
{
	// Moods 2, 4 and above 5 leave row unset, as in the original: it reads the stack slot that row shares with
	// the parameter (0x00420169), although the mood is still in eax there.
	int row;
	switch (mood)
	{
	case 3:
		row = 0;
		break;
	case 5:
		row = 1;
		break;
	case 1:
		row = 2;
		break;
	case 0:
		row = 3;
		break;
	}
	if (moodRow != row)
	{
		moodRow = row;
		frame = 0;
		LoadModels(flag_0x0d);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
