// Picks a four-cornered shape: tests the ray against the two triangles of its quad.
extern float DAT_00b4e65c;   // the value a vector starts with

struct cS3DVector3
{
	cS3DVector3() : x(DAT_00b4e65c), y(DAT_00b4e65c), z(DAT_00b4e65c) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &src) { x = src.x; y = src.y; z = src.z; return *this; }

	float x, y, z;
};

struct tQuadVertex
{
	float x, y, z;
	float field_0x0c, field_0x10, field_0x14;
};

bool __cdecl FUN_007f6af0(int ray, cS3DVector3 *corner0, cS3DVector3 *corner1, cS3DVector3 *corner2);

// (the names and the sizes around the vertices are guesses: the function enters through a second base, with
// the vertices 0x94 bytes before it)
class cQuadShapeBase
{
public:
	virtual void vfn_0x00();

	char pad_0x04[0x24 - 0x04];
	tQuadVertex vertices[4];   // 0x94 before the second base
	char pad_0x84[0xb8 - 0x84];
};

class cIPickable
{
public:
	virtual bool Pick(int ray);
};

class cQuadShape : public cQuadShapeBase, public cIPickable
{
public:
	virtual bool Pick(int ray);
};

#pragma code_seg(".text$007FD710")
bool cQuadShape::Pick(int ray)
{
	cS3DVector3 corners[4];
	for (int i = 0; i != 4; i++)
		corners[i] = cS3DVector3(vertices[i].x, vertices[i].y, vertices[i].z);
	if (FUN_007f6af0(ray, &corners[0], &corners[1], &corners[2]))
		return true;
	return FUN_007f6af0(ray, &corners[2], &corners[3], &corners[0]);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
