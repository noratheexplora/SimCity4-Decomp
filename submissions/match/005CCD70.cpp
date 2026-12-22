//@@block 005CCD70
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct cS3DBox3
{
	cS3DVector3 min, max;
	cS3DBox3() {}
	cS3DBox3(const cS3DBox3 &o) : min(o.min), max(o.max) {}
	cS3DBox3 &operator=(const cS3DBox3 &o) { max = o.max; min = o.min; return *this; }
	cS3DVector3 Size() const { return max - min; }
};
// Cut the box `hole` out of `box`: keep the largest (in the x-z plane) of the four slabs around it.
#pragma code_seg(".text$005CCD70")
void __stdcall SubtractBox(cS3DBox3 *box, const cS3DBox3 *hole)
{
	cS3DBox3 pieces[4];
	pieces[0] = *box;
	pieces[1] = *box;
	pieces[2] = *box;
	pieces[3] = *box;
	pieces[0].max.z = hole->min.z;
	pieces[1].min.x = hole->max.x;
	pieces[2].min.z = hole->max.z;
	pieces[3].max.x = hole->min.x;
	int best = -1;
	float bestArea = 0.0f;
	for (int i = 0; i < 4; ++i)
	{
		cS3DVector3 size = pieces[i].Size();
		float area = size.x * size.z;
		if (area > bestArea)
		{
			bestArea = area;
			best = i;
		}
	}
	if (best == -1)
		box->max = box->min;
	else
		*box = pieces[best];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
