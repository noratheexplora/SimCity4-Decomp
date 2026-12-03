struct G63O_005EDE00 {
	char pad[0x34]; float minx, miny, minz, maxx, maxy, maxz;
	void F(const float *v);
};
#pragma code_seg(".text$005EDE00")
void G63O_005EDE00::F(const float *v)
{
	float hx = (maxx - minx) * 0.5f;
	float dy = maxy - miny;
	float hz = (maxz - minz) * 0.5f;
	minx = v[0] - hx;
	maxx = hx + v[0];
	miny = v[1];
	maxy = dy + v[1];
	minz = v[2] - hz;
	maxz = hz + v[2];
}
#pragma code_seg()
