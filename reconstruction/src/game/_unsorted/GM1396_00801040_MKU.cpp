//@@block 00801040
__forceinline float Max14_00801040(float a, float b) { return a > b ? a : b; }
__forceinline float Min14_00801040(float a, float b) { return a < b ? a : b; }
struct B14_00801040 {
	int f0; unsigned short stride; unsigned short count; char* data; int pc; int p10;
	float minx, miny, minz, maxx, maxy, maxz;
	void F();
};
#pragma code_seg(".text$00801040")
void B14_00801040::F()
{
	unsigned n = count;
	char* p = data;
	unsigned s = stride;
	if (minx > maxx) {
		float* v = (float*)p;
		p += s;
		minx = maxx = *v;
		n--;
		v++;
		miny = maxy = v[0];
		minz = maxz = v[1];
	}
	if (n) { unsigned k = n; do {
		float* v = (float*)p;
		p += s;
		maxx = Max14_00801040(maxx, *v);
		minx = Min14_00801040(minx, *v);
		v++;
		maxy = Max14_00801040(maxy, *v);
		miny = Min14_00801040(miny, *v);
		v++;
		maxz = Max14_00801040(maxz, *v);
		minz = Min14_00801040(minz, *v);
	} while (--k); }
}
#pragma code_seg()












