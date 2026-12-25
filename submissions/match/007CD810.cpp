// Sets the position after checking that it is a number and within the world, stops the movement, and tells
// the listeners with three messages. Class, member and method names are inferred.
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

class cGZMessage
{
public:
	cGZMessage();                                       // 0x009134D6
	static void *operator new(unsigned int size);       // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);                // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetData1(void *data);                  // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetData2(void *data);                  // +0x44

	char pad_0x04[0x28];
};

class cIGZMessageServer2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void MessageSend(cGZMessage *message);      // +0x0c
};

struct cMessageServerPtr
{
	cMessageServerPtr() : p(0) {}
	~cMessageServerPtr();                               // 0x004495C0
	cIGZMessageServer2 *operator->() const { return p; }
	cIGZMessageServer2 *p;
};

class cIGZFrameWork
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **out);   // +0x14
};
cIGZFrameWork *__cdecl FUN_008793ec();

class cCamera;
class cCameraManager
{
public:
	void FUN_007f83f0(cCamera *camera);
};
extern cCameraManager *DAT_00b43dd8;

inline bool IsNaN(float value)
{
	uint32_t bits = *(uint32_t *)&value;
	return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}

class cCamera
{
public:
	bool SetPosition(const cS3DVector3 &newPosition);
	void FUN_007cc290();
	void FUN_007ccc60();

	char pad_0x00[0xc];
	void *field_0x0c;
	char pad_0x10[0x34];
	cS3DVector3 position;     // +0x44
	cS3DVector3 velocity;     // +0x50
	char pad_0x5c[0xa4];
	int field_0x100;
	char pad_0x104[0xc];
	int field_0x110;
	char pad_0x114[0x38];
	int field_0x14c;
	int field_0x150;
};

#pragma code_seg(".text$007CD810")
bool cCamera::SetPosition(const cS3DVector3 &newPosition)
{
	if (IsNaN(newPosition.x) || IsNaN(newPosition.y) || IsNaN(newPosition.z))
	{
		return false;
	}
	if (!(newPosition.x >= -100000.0f && newPosition.x <= 100000.0f
		&& newPosition.y >= -100000.0f && newPosition.y <= 100000.0f
		&& newPosition.z >= -100000.0f && newPosition.z <= 100000.0f))
	{
		return false;
	}
	position = newPosition;
	velocity = cS3DVector3(0.0f, 0.0f, 0.0f);
	if (field_0x0c)
	{
		FUN_007cc290();
		if (DAT_00b43dd8)
		{
			DAT_00b43dd8->FUN_007f83f0(this);
			if (field_0x14c == field_0x150)
			{
				FUN_007ccc60();
			}
		}
		cMessageServerPtr server;
		if (cIGZFrameWork *framework = FUN_008793ec())
		{
			framework->GetSystemService(0x04fa845b, 0x652294c7, (void **)&server.p);
		}
		cGZMessage *message = new cGZMessage;
		if (message)
		{
			message->AddRef();
		}
		message->SetType(0x4a9f2ffe);
		message->SetData1(this);
		server->MessageSend(message);
		message->SetType(0xa6b79611);
		message->SetData1(&field_0x100);
		message->SetData2(&field_0x110);
		server->MessageSend(message);
		message->SetType(0xa6b79612);
		server->MessageSend(message);
		message->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
