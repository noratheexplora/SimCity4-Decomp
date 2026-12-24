// Sets the texture matrix of a stage (on the device when it is stage 0 or multitexturing is available) and
// keeps a copy for stage 1. (The class is not known here, its code lies next to SC4DrawContext.)
struct cS3DVector4
{
	cS3DVector4 &operator=(const cS3DVector4 &src) { x = src.x; y = src.y; z = src.z; w = src.w; return *this; }

	float x, y, z, w;
};

struct cS3DMatrix
{
	// codegen-only: __forceinline (the plain form is called, not expanded, here).
	__forceinline cS3DMatrix &operator=(const cS3DMatrix &src)
	{
		rows[0] = src.rows[0];
		rows[1] = src.rows[1];
		rows[2] = src.rows[2];
		rows[3] = src.rows[3];
		return *this;
	}

	cS3DVector4 rows[4];
};

class cGDriver
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void SetTextureStage(int stage);                                      // +0xcc
	virtual void vfn_0xd0();
	virtual void SetTextureMatrix(const cS3DMatrix *matrix, int a, int b, int c);   // +0xd4
};

struct tDriverCaps
{
	char pad_0x00[0x17c];
	bool multitexture;   // +0x17c
};

struct tDriverInfo
{
	char pad_0x00[0x0c];
	tDriverCaps *caps;   // +0x0c
};

struct tTextureStage   // 0x68 bytes
{
	int texture;
	int blend;
	char pad_0x08[0x24 - 0x08];
	bool hasMatrix;      // +0x24
	cS3DMatrix matrix;   // +0x28
};

class cDrawContext
{
public:
	void EnableTextureStateFlag(int flag, int stage);   // 0x007D4180
	void SetTextureMatrix(const cS3DMatrix *matrix, int stage);

	char pad_0x00[0x30];
	cGDriver *driver;       // +0x30
	int field_0x34;
	tDriverInfo *info;      // +0x38
	char pad_0x3c[0xe0 - 0x3c];
	tTextureStage *stages;  // +0xe0
};

#pragma code_seg(".text$007D4340")
void cDrawContext::SetTextureMatrix(const cS3DMatrix *matrix, int stage)
{
	if (stage == 0 || info->caps->multitexture)
	{
		EnableTextureStateFlag(0x10, stage);
		driver->SetTextureStage(stage);
		driver->SetTextureMatrix(matrix, 4, 2, 1);
	}
	stages[stage].hasMatrix = true;
	if (stage == 1)
		stages[1].matrix = *matrix;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
