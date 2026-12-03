struct G115Z_007CE0E0 {
	char p0[0xf0]; float zoom;
	char p1[0x108 - 0xf4]; int level;
	bool ZoomOut();
	bool SetZoom_007CDC50(float f);
};
#pragma code_seg(".text$007CE0E0")
bool G115Z_007CE0E0::ZoomOut()
{
	int a = level;
	int b = (zoom > 1.5) ? a + 1 : a;
	if (b > 0) {
		int n = level;
		if (zoom > 1.5)
			n++;
		return SetZoom_007CDC50((float)(n - 1));
	}
	return false;
}
#pragma code_seg()
