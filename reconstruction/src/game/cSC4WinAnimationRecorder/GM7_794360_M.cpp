struct cSC4WinAnimationRecorder { char pad[0x144]; int x, y; bool F99bdfe(); bool GZOnMouseDownL(int a, int b, unsigned c); };
#pragma code_seg(".text$00794360")
bool cSC4WinAnimationRecorder::GZOnMouseDownL(int a, int b, unsigned)
{
	if (F99bdfe()) { x = a; y = b; }
	return true;
}
#pragma code_seg()
