#include <vector>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
// changeFlags: 1 = translated, 2 = scaled
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
	void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale != 1.0f)
			changeFlags |= 2;
		++changeCount;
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

class cISceneModel
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void SetVisible(int state);                       // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetTransform(const cS3DTransform &transform);   // +0x20
};
struct cResourceKey { unsigned int type, group, instance; };
class cISceneModelManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateModel(const cResourceKey &key, cISceneModel **model);   // +0x1C
};
extern cISceneModelManager *gModelManager_00B43D1C;

struct cPlacedModel
{
	int field_0x00;
	cRZAutoRefCount<cISceneModel> model;   // +0x04
	float halfScale;                       // +0x08
	cS3DVector3 position;                  // +0x0C
};
class cModelPlacer
{
public:
	void PlaceModel(cPlacedModel *placed);
private:
	char pad_0x000[0x988];
	std::vector<cResourceKey> mModelKeys;   // +0x988
};
#pragma code_seg(".text$0079F620")
// The original evaluates the key argument first (it reads the start of mModelKeys a second time) and only then
// loads the global, i.e. the object expression is itself evaluated; naming the global directly gives one load less.
inline cISceneModelManager *ModelManager() { return gModelManager_00B43D1C; }
void cModelPlacer::PlaceModel(cPlacedModel *placed)
{
	if (mModelKeys.empty())
		return;
	cRZAutoRefCount<cISceneModel> model;
	if (ModelManager()->CreateModel(mModelKeys[0], &model.p))
	{
		cS3DVector3 position(placed->position);
		cS3DTransform transform;
		transform.SetPosition(position);
		transform.SetScale(placed->halfScale + placed->halfScale);
		model->SetTransform(transform);
		model->SetVisible(0);
		placed->model = model;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
