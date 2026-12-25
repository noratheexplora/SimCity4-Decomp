// cSC4ConstructionOccupant::Draw: the four scaffold sides, the poles, the top, the planks and the crane
#include <list>
#include <vector>
#define SLOT(n) virtual void vfn_##n() = 0;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
};
struct cS3DColor { float r, g, b; };
struct cS3DMaterialState
{
	cS3DMaterialState() : low(0), high(0) {}
	int low, high;
};
struct cScaffoldVertex { cS3DVector3 position; float u, v; };       // 20 bytes
struct cScaffoldVertex16 { cS3DVector3 position; unsigned char color[4]; };   // 16 bytes
struct tTexture { int handle; };
struct tTextureHolder { tTexture *texture; };

class cS3DModelInstanceBase;
class SC4DrawContext
{
public:
	void ResetModelViewTransform();                                               // 0x007D2D20
	void SetModelShade(cS3DModelInstanceBase *instance, const cS3DColor *shade);   // 0x007D31E0
	void SetRenderState(const cS3DMaterialState *state);                          // 0x007D4530
	void SetTexture(int texture, int stage);                                      // 0x007D4070
	void SetTexWrapModes(int u, int v, int stage);                                // 0x007D41E0
	void EnableDepthWrite(bool enable);                                           // 0x007D4010, name inferred
	void SetDepthOffset(int offset);                                              // 0x007D4480, name inferred
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);               // 0x007D4340
	void ClearTexTransform(int stage);                                            // 0x007D4420
	void EnableTexture(bool enable, int stage);                                   // 0x007D3EF0, name inferred
	void DrawPrims(int type, int format, int count, const void *vertices);        // 0x007D2990
	void ResetShade();                                                            // 0x007D3290
	void ResetRenderState();                                                      // 0x007D5200, name inferred

	char pad_0x00[0x14];
	int zoom;            // +0x14
	int rotation;        // +0x18
};
class SC4ViewUtilities
{
public:
	void WorldToScreen(cS3DVector3 *point);                                       // 0x007F77D0, name inferred
};
extern SC4ViewUtilities *DAT_00b43dd8;
extern float DAT_00b22f8c;           // texture scale of the scaffold sides
extern float DAT_00b22f90;           // texture scale of the scaffold top
extern const int DAT_00aa2030[4];    // depth offset of the four sides, back to front
extern const bool DAT_00aa2040[4];   // depth write flag of the four sides
extern const int DAT_00aa2048[4][4]; // drawing order of the sides by rotation

class cISC4ModelInstance
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c)
	virtual int Draw(SC4DrawContext *context, bool selected) = 0;   // +0x30
};

struct cISC4ConstructionOccupant     // vtable 0xAA1F84
{
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10)
};
struct cISecondInterface             // vtable 0xA81174
{
	virtual void vfn_b_0x00() = 0; virtual void vfn_b_0x04() = 0; virtual void vfn_b_0x08() = 0; virtual void vfn_b_0x0c() = 0;
};
// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1
{
	cPropertyHolder();
	~cPropertyHolder();
	int field_0x18;
	unsigned type;
	unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags
{
	void *field_0x30;
	cSC4Occupant();                    // 0x5E9220
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void e0();
};
class cS3DModelInstanceBase
{
public:
	virtual int Draw(SC4DrawContext *context, bool selected) = 0;
};
// laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase
{
	int field_0x8, field_0xc;
	short field_0x10;
	int kind;                          // +0x14
	bool field_0x18, field_0x19;
	cS3DColor shade;                   // +0x1c
	float field_0x28;
	virtual void own();
	cS3DModelInstanceBasic();          // 0x801CF0
};
struct ListEntry { int first, second; };
// Draw is entered with `this` at the virtual base (+0x19c, behind its vtordisp field).
class cSC4ConstructionOccupant : public cISC4ConstructionOccupant, public cISecondInterface, public cSC4Occupant, public cS3DModelInstanceBasic
{
public:
	cSC4ConstructionOccupant();
	virtual int Draw(SC4DrawContext *context, bool selected);
	void DoRotationChange(int rotation);     // 0x005CB7C0

	void *field_0x68;
	void *field_0x6c;
	char transform_0x70[0x38];
	float box_0xa8[6];
	float box_0xc0[6];
	bool field_0xd8;
	bool field_0xd9;
	cScaffoldVertex *side[4];           // +0xdc
	cScaffoldVertex *poles;             // +0xec (16 vertices)
	cScaffoldVertex *top;               // +0xf0 (4 vertices)
	cScaffoldVertex16 *planks;          // +0xf4 (4 rows of 20)
	cS3DMaterialState materialState;    // +0xf8
	bool needsRotationChange;           // +0x100
	cISC4ModelInstance *craneModel;     // +0x104
	cS3DVector3 cranePosition;          // +0x108
	cScaffoldVertex16 *craneVertices;   // +0x114 (one row of 16)
	std::vector<std::vector<tTextureHolder *> > textures;   // +0x118: four sides, poles, top; one per zoom level
	int field_0x124;
	std::list<int> list_0x128;
	std::list<int> list_0x12c;
	int pad_0x130[4];
	int constructionStage;              // +0x140
	int pad_0x144[12];
	int craneState;                     // +0x174
	float craneMinAngle;
	float craneMaxAngle;
	bool field_0x180;
	unsigned craneTime;
	unsigned craneDuration;
	float craneYaw;
	float craneStartYaw;
	std::list<ListEntry> effects;       // +0x194
};

#pragma code_seg(".text$005CC410")
int cSC4ConstructionOccupant::Draw(SC4DrawContext *context, bool selected)
{
	if (selected)
		return 1;
	if (needsRotationChange)
		DoRotationChange(context->rotation);
	context->ResetModelViewTransform();
	context->SetRenderState(&materialState);
	context->SetModelShade(this, &shade);
	cS3DMatrix4 transform;
	transform.SetColumn(0, cS3DVector4(DAT_00b22f8c, 0.0f, 0.0f, 0.0f));
	transform.SetColumn(1, cS3DVector4(0.0f, -DAT_00b22f8c, 0.0f, 0.0f));
	transform.SetColumn(2, cS3DVector4(0.0f, 0.0f, DAT_00b22f8c, 0.0f));
	transform.SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	int rotation = context->rotation;
	bool craneVisible = constructionStage == 0 || constructionStage == 1 || constructionStage == 2;
	for (int i = 0; i <= 3; i++)
	{
		int index = DAT_00aa2048[rotation][i];
		if (side[index])
		{
			context->SetTexture(textures[i][context->zoom]->texture->handle, 0);
			context->SetTexWrapModes(3, 3, 0);
			context->EnableDepthWrite(DAT_00aa2040[i]);
			context->SetDepthOffset(DAT_00aa2030[i]);
			cS3DVector3 origin;
			origin.x = side[index]->position.x;
			origin.y = side[index]->position.y;
			origin.z = side[index]->position.z;
			DAT_00b43dd8->WorldToScreen(&origin);
			transform.rows[3][0] = DAT_00b22f8c * -origin.x;
			transform.rows[3][1] = DAT_00b22f8c * origin.y;
			transform.rows[3][2] = DAT_00b22f8c * -origin.z;
			context->SetTexTransform4(transform, 0);
			context->DrawPrims(6, 2, 4, side[index]);
		}
	}
	if (top)
	{
		transform.rows[0][0] = DAT_00b22f90;
		transform.rows[1][1] = -DAT_00b22f90;
		transform.rows[2][2] = DAT_00b22f90;
		cS3DVector3 origin;
		origin.x = top->position.x;
		origin.y = top->position.y;
		origin.z = top->position.z;
		DAT_00b43dd8->WorldToScreen(&origin);
		transform.rows[3][0] = DAT_00b22f90 * -origin.x;
		transform.rows[3][1] = DAT_00b22f90 * origin.y;
		transform.rows[3][2] = DAT_00b22f90 * -origin.z;
		context->SetTexTransform4(transform, 0);
		context->EnableDepthWrite(true);
		context->SetDepthOffset(-1);
		context->SetTexture(textures[5][context->zoom]->texture->handle, 0);
		context->DrawPrims(6, 2, 4, top);
	}
	context->ClearTexTransform(0);
	if (poles)
	{
		context->EnableDepthWrite(false);
		context->SetDepthOffset(-1);
		context->SetTexture(textures[4][context->zoom]->texture->handle, 0);
		context->DrawPrims(6, 2, 16, poles);
	}
	if (planks)
	{
		context->EnableTexture(false, 0);
		context->DrawPrims(6, 1, 80, planks);
		context->EnableTexture(true, 0);
	}
	if (craneVertices && craneVisible)
	{
		context->EnableTexture(false, 0);
		context->DrawPrims(6, 1, 16, craneVertices);
		context->EnableTexture(true, 0);
	}
	context->ResetShade();
	context->ResetRenderState();
	context->SetDepthOffset(0);
	if (craneModel && craneVisible)
		craneModel->Draw(context, false);
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
