// Draws a quad as two triangles with the Direct3D 7 driver's vertex conversion.
struct sVert;
struct sXVert { long x, y, z; unsigned int diffuse; long u, v; };
struct cFullObj
{
	void TransformVertex(sXVert *out, const sVert *in);
	void DrawTriangle(const sXVert *a, const sXVert *b, const sXVert *c);
};
static cFullObj *gCurObj;   // 0x00B5CA98
#pragma code_seg(".text$008E0FE0")
void __stdcall DrawQuad(const sVert *a, const sVert *b, const sVert *c, const sVert *d)
{
	sXVert corner[4];
	gCurObj->TransformVertex(&corner[0], a);
	gCurObj->TransformVertex(&corner[1], b);
	gCurObj->TransformVertex(&corner[2], c);
	gCurObj->TransformVertex(&corner[3], d);
	gCurObj->DrawTriangle(&corner[0], &corner[1], &corner[3]);
	gCurObj->DrawTriangle(&corner[3], &corner[1], &corner[2]);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the two triangles use corners (0,1,3) and (3,1,2), not (0,1,2) and (0,2,3); the function returns nothing; volatile removed
// improves: 008E0FE0
