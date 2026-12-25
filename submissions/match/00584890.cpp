#include <string>
#include <math.h>

extern const float DAT_00b0a220;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline on Length and Cross, plain inline leaves them as calls or changes the frame
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
};

struct cS3DVector2
{
	float x, y;
	float Length() const { return (float)sqrt(x * x + y * y); }
};

struct cS3DTransform
{
	unsigned char type;
	unsigned char flags;
	float rotation[3][3];                           // +0x04
	cS3DVector3 translation;                        // +0x28
	float scale;                                    // +0x34
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T **AsPPObj() { return &p; }

private:
	T *p;
};

class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void Start(int transition);                                     // +0x0c
	virtual void Stop(int transition);
	virtual bool IsStarted();                                               // +0x14
	virtual void SetTransforms(const cS3DTransform &first, const cS3DTransform &second);
	virtual void vfn_0x1c();
	virtual void SetTransform(const cS3DTransform &transform);              // +0x20
};

class cISC4EffectsManager
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1c
};
extern cISC4EffectsManager *DAT_00b43d1c;

struct cRigidBody                                   // names inferred from the use here
{
	int pad_0x00[2];
	cS3DVector2 velocity;                           // +0x08
	char pad_0x10[0x48 - 0x10];
	cS3DVector3 hitPosition;                        // +0x48
	float hitDirectionX, hitDirectionZ;             // +0x54
	int hasCollided;                                // +0x5c
};

struct tParticle
{
	cRigidBody *body;
	char pad_0x04[0x18 - 0x04];
	cS3DTransform transform;                        // +0x18
};

struct cSC4DynamicParticleDescription
{
	char pad_0x00[0xc];
	std::string effectName;                         // +0x0c
};

class cSC4DynamicParticleEffect
{
public:
	virtual void Start(int transition);
	virtual void Stop(int transition);                                      // +0x04
	virtual bool IsStarted() const;
	virtual void SetTransforms(const cS3DTransform &first, const cS3DTransform &second);
	virtual void ApplyEffect(float deltaTime);                              // +0x10

	char pad_0x04[0x90 - 0x04];
	tParticle *particle;                            // +0x90
	cSC4DynamicParticleDescription *description;    // +0x94
	cRZAutoRefCount<cISC4VisualEffect> attachedEffect;                      // +0x98
	bool field_0x9c;
	bool hasCollisionEffect;                        // +0x9d
};

#pragma code_seg(".text$00584890")
// Moves the attached effect along with the particle and starts the collision effect where the particle hit something.
void cSC4DynamicParticleEffect::ApplyEffect(float deltaTime)
{
	cRigidBody *body = particle->body;
	if (!body)
	{
		Stop(0);
		return;
	}
	if (attachedEffect && attachedEffect->IsStarted())
		attachedEffect->SetTransform(particle->transform);

	if (body->hasCollided && hasCollisionEffect && body->velocity.Length() > 0.01f)
	{
		body->hasCollided = 0;
		cRZAutoRefCount<cISC4VisualEffect> effect;
		cISC4EffectsManager *effectsManager = DAT_00b43d1c;
		cSC4DynamicParticleDescription *desc = description;
		if (effectsManager->CreateVisualEffect((desc->effectName + "_collide").c_str(), effect.AsPPObj()))
		{
			cS3DTransform transform;
			cS3DVector3 forward(body->hitDirectionX, 0.0f, body->hitDirectionZ);
			transform.translation = body->hitPosition;
			transform.scale = 1.0f;
			transform.rotation[0][1] = 0.0f;
			transform.rotation[1][1] = 1.0f;
			transform.rotation[2][1] = 0.0f;
			transform.flags = 5;
			transform.type = 2;
			float inverse = DAT_00b0a220 / forward.Length();
			forward.x *= inverse; forward.y *= inverse; forward.z *= inverse;
			cS3DVector3 side = forward.Cross(cS3DVector3(0.0f, 1.0f, 0.0f));
			transform.rotation[0][0] = forward.x;
			transform.rotation[0][2] = side.x;
			transform.rotation[1][0] = forward.y;
			transform.rotation[1][2] = side.y;
			transform.rotation[2][0] = forward.z;
			transform.rotation[2][2] = side.z;
			effect->SetTransform(transform);
			effect->Start(0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
