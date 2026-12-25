struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	void Set(float newX, float newY, float newZ)
	{
		x = newX;
		y = newY;
		z = newZ;
	}
};
struct cS3DMatrix3
{
	float m[3][3];
	void SetColumn(int column, const cS3DVector3 &v)
	{
		m[0][column] = v.x;
		m[1][column] = v.y;
		m[2][column] = v.z;
	}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
// The transform of 005080C0 (integrated): a change counter and flags, rotation, position, scale.
struct cS3DTransform
{
	unsigned char changeCount;   // +0x00
	unsigned char changeFlags;   // +0x01
	cS3DMatrix3 rotation;   // +0x04
	cS3DVector3 position;   // +0x28
	float scale;   // +0x34
	void SetIdentity()
	{
		if (changeFlags != 0)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
};
void __stdcall ResetTransform(cS3DTransform *transform);

#pragma code_seg(".text$00801DC0")
void __stdcall ResetTransform(cS3DTransform *transform)
{
	transform->SetIdentity();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
