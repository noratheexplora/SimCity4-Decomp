struct G67_007255C0 {
	char pad[0x34]; float sx, sy;
	void F(float x, float y, int *cx, int *cy);
};
#pragma code_seg(".text$007255C0")
void G67_007255C0::F(float x, float y, int *cx, int *cy)
{
	*cx = (int)(x / sx);
	*cy = (int)(y / sy);
}
#pragma code_seg()
