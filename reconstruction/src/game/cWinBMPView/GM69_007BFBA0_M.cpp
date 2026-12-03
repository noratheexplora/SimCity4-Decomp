struct G69_007BFBA0 {
	bool Amc(); void Rel();
	char p[0x130]; int px, py;
	bool Up(int x, int y, unsigned f);
};
#pragma code_seg(".text$007BFBA0")
bool G69_007BFBA0::Up(int x, int y, unsigned f)
{
	if (Amc()) { px = x; py = y; Rel(); }
	return true;
}
#pragma code_seg()
