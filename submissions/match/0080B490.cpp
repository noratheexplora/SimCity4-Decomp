// flags: o2
// Unnormalised normal of the triangle a, b, c, summed over its three edges.
// Components are read through the vector class's operator[] (class and names inferred).
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};

struct cTriangleNormal_0080B490
{
	static void Compute(const cS3DVector3 *a, const cS3DVector3 *b, const cS3DVector3 *c, cS3DVector3 *normal);
};

#pragma code_seg(".text$0080B490")
void cTriangleNormal_0080B490::Compute(const cS3DVector3 *a, const cS3DVector3 *b, const cS3DVector3 *c, cS3DVector3 *normal)
{
	(*normal)[0] = ((*a)[1] - (*b)[1]) * ((*a)[2] + (*b)[2])
		+ ((*b)[1] - (*c)[1]) * ((*b)[2] + (*c)[2])
		+ ((*c)[1] - (*a)[1]) * ((*c)[2] + (*a)[2]);
	(*normal)[1] = ((*a)[2] - (*b)[2]) * ((*a)[0] + (*b)[0])
		+ ((*b)[2] - (*c)[2]) * ((*b)[0] + (*c)[0])
		+ ((*c)[2] - (*a)[2]) * ((*c)[0] + (*a)[0]);
	(*normal)[2] = ((*a)[0] - (*b)[0]) * ((*a)[1] + (*b)[1])
		+ ((*b)[0] - (*c)[0]) * ((*b)[1] + (*c)[1])
		+ ((*c)[0] - (*a)[0]) * ((*c)[1] + (*a)[1]);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
