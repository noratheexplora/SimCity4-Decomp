//@@block 00647850
class cSC4NetworkCellInfo_00647850 {
public:
	cSC4NetworkCellInfo_00647850();
	int f0, f4, f8;
	int fc;
	int f10, f14;
	int f18[13];
	int f4c;
	bool f50;
	char pad51[0xb8 - 0x51];
	int fb8;
};
#pragma code_seg(".text$00647850")
cSC4NetworkCellInfo_00647850::cSC4NetworkCellInfo_00647850()
{
	fc = 0;
	for (int i = 0; i < 13; i++)
		f18[i] = 0;
	f4c = 0;
	f50 = false;
	fb8 = -1;
}
#pragma code_seg()





