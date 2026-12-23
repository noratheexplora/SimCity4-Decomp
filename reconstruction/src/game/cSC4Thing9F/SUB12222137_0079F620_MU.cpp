#include <vector>

struct cS3DVector3_0079F620
{
	float x, y, z;
	cS3DVector3_0079F620() {}
	cS3DVector3_0079F620(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0079F620(const cS3DVector3_0079F620 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_0079F620 &operator=(const cS3DVector3_0079F620 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_0079F620
{
	cS3DVector3_0079F620 rows[3];
	void SetColumn_0079F620(int i, const cS3DVector3_0079F620 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_0079F620(0, cS3DVector3_0079F620(1.0f, 0.0f, 0.0f));
		SetColumn_0079F620(1, cS3DVector3_0079F620(0.0f, 1.0f, 0.0f));
		SetColumn_0079F620(2, cS3DVector3_0079F620(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags_0079F620: 1 = translated, 2 = scaled
struct cS3DTransform_0079F620
{
	unsigned char changeCount_0079F620;
	unsigned char changeFlags_0079F620;
	cS3DMatrix3_0079F620 rotation;    // +0x04
	cS3DVector3_0079F620 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform_0079F620() : changeCount_0079F620(0), changeFlags_0079F620(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_0079F620(0.0f, 0.0f, 0.0f);
		changeFlags_0079F620 = 0;
		changeCount_0079F620 = 0;
	}
	void SetPosition(const cS3DVector3_0079F620 &newPosition)
	{
		position = newPosition;
		changeFlags_0079F620 |= 1;
		++changeCount_0079F620;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale != 1.0f)
			changeFlags_0079F620 |= 2;
		++changeCount_0079F620;
	}
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
		{
			T *newObject = other.p;
			T *old = p;
			if (newObject != old)
			{
				if (newObject)
					newObject->AddRef();
				p = newObject;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	T *p;
};

class cISceneModel_0079F620
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void SetVisible(int state);                       // +0x0C
	virtual void vfn_0x10_0079F620(); virtual void vfn_0x14_0079F620(); virtual void vfn_0x18_0079F620(); virtual void vfn_0x1C_0079F620();
	virtual void SetTransform(const cS3DTransform_0079F620 &transform);   // +0x20
};
struct cResourceKey_0079F620 { unsigned int type, group, instance; };
class cISceneModelManager_0079F620
{
public:
	virtual void vfn_0x00_0079F620(); virtual void vfn_0x04_0079F620(); virtual void vfn_0x08_0079F620(); virtual void vfn_0x0C_0079F620();
	virtual void vfn_0x10_0079F620(); virtual void vfn_0x14_0079F620(); virtual void vfn_0x18_0079F620();
	virtual bool CreateModel(const cResourceKey_0079F620 &key, cISceneModel_0079F620 **model);   // +0x1C
};
extern cISceneModelManager_0079F620 *gModelManager_00B43D1C_0079F620;

struct cPlacedModel_0079F620
{
	int field_0x00;
	cRZAutoRefCount<cISceneModel_0079F620> model;   // +0x04
	float halfScale;                       // +0x08
	cS3DVector3_0079F620 position;                  // +0x0C
};
class cModelPlacer_0079F620
{
public:
	void PlaceModel(cPlacedModel_0079F620 *placed);
private:
	char pad_0x000[0x988];
	std::vector<cResourceKey_0079F620> mModelKeys;   // +0x988
};
#pragma code_seg(".text$0079F620")
// The original evaluates the key argument first (it reads the start of mModelKeys a second time) and only then
// loads the global, i.e. the object expression is itself evaluated; naming the global directly gives one load less.
inline cISceneModelManager_0079F620 *ModelManager_0079F620() { return gModelManager_00B43D1C_0079F620; }
void cModelPlacer_0079F620::PlaceModel(cPlacedModel_0079F620 *placed)
{
	if (mModelKeys.empty())
		return;
	cRZAutoRefCount<cISceneModel_0079F620> model;
	if (ModelManager_0079F620()->CreateModel(mModelKeys[0], &model.p))
	{
		cS3DVector3_0079F620 position(placed->position);
		cS3DTransform_0079F620 transform;
		transform.SetPosition(position);
		transform.SetScale(placed->halfScale + placed->halfScale);
		model->SetTransform(transform);
		model->SetVisible(0);
		placed->model = model;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
