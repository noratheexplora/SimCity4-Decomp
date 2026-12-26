// cSC4DynamicParticleSystem::Update (vtable 0x00A9EF80, slot 3)
#include <list>
extern float DAT_00b22c34;                                     // fill value of an unset vector component (see 0x583A00)

struct cS3DVector3 { float x, y, z; cS3DVector3() : x(DAT_00b22c34), y(DAT_00b22c34), z(DAT_00b22c34) {} };
struct cS3DMatrix3 { float m[9]; };
struct cS3DTransform { bool mDirty, mDirty2; cS3DMatrix3 mRotation; float mTranslation[3]; float mScale; };
struct tMaterialState { unsigned char flags; float red, green, blue, alpha; };
class SC4DrawContext { public: void ResetShade(); };
class cISTETerrain { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void GetLerpedNormal(float x, float z, cS3DVector3 *normal); };
class cISC4DrawnObject
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void SetTransform(const cS3DTransform &transform);
	virtual void vfn_0x2c(); virtual void Draw(SC4DrawContext *context, int flags); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetMaterialState(tMaterialState &state); virtual void SetMaterialState(const tMaterialState &state);
};
struct tPosition { float x, z; };
extern cISTETerrain *DAT_00b43cf8;
struct cDrawnObjectPtr {
	cISC4DrawnObject *p;
	cISC4DrawnObject *operator->() const { return p; }
	operator cISC4DrawnObject *() const { return p; }
};

#pragma code_seg(".text$00583C10")
struct tParticle { const tPosition *mPosition; cDrawnObjectPtr mObject; int field_0x08, field_0x0c, field_0x10, field_0x14; cS3DTransform mTransform; };
class cSC4DynamicParticleSystem { public: bool Update(SC4DrawContext *context); int pad_0x00[4]; std::list<tParticle> mParticles; };
bool cSC4DynamicParticleSystem::Update(SC4DrawContext *context)
{
	cISTETerrain *terrain = DAT_00b43cf8;
	for (std::list<tParticle>::iterator it = mParticles.begin(), end = mParticles.end(); it != end; ++it)
	{
		tParticle &particle = *it;
		if (particle.mPosition)
		{
			cS3DVector3 normal;
			terrain->GetLerpedNormal(particle.mPosition->x, particle.mPosition->z, &normal);
			if (particle.mObject)
			{
				tMaterialState state;
				particle.mObject->GetMaterialState(state);
				particle.mObject->SetTransform(particle.mTransform);
				state.flags &= ~2;
				state.alpha = 255.0f;
				state.red = 1.0f;
				state.green = 1.0f;
				state.blue = 1.0f;
				particle.mObject->SetMaterialState(state);
				particle.mObject->Draw(context, 0);
			}
		}
	}
	context->ResetShade();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
