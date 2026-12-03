struct G105_Rt_005E2C30 {
	char pad[0x50];
	float x, y, z, hx, hy, hz;
	void GetBoundingBox(float* mn, float* mx);
};
#pragma code_seg(".text$005E2C30")
void G105_Rt_005E2C30::GetBoundingBox(float* mn, float* mx)
{
	mn[0] = x - (float)(hx * 0.5f);
	mx[0] = (float)(hx * 0.5f) + x;
	mn[1] = y - hy;
	mx[1] = y;
	mn[2] = z - (float)(hz * 0.5f);
	mx[2] = (float)(hz * 0.5f) + z;
}
#pragma code_seg()
