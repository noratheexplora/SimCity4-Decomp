#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT_0080F760(n) SLOT_(n)
#define SLOT4_0080F760(n) SLOT_0080F760(n##0) SLOT_0080F760(n##4) SLOT_0080F760(n##8) SLOT_0080F760(n##c)
struct cGZSize_0080F760                                                                   // returned by value
{
	cGZSize_0080F760();
	int width, height;
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	SLOT_0080F760(0x0c) SLOT4_0080F760(0x1) SLOT_0080F760(0x20)
	virtual cGZSize_0080F760 GetResolution();                                             // +0x24, the name is a guess
};
cIGZGraphicSystem *RZGetGraphicSystem();                                         // 0x00913C1A
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);    // +0x0c
};
cIGZCOM *GZCOM();                                                                // 0x0090DDF1
class cIGZFramework : public cIGZUnknown
{
public:
	SLOT_0080F760(0x0c) SLOT_0080F760(0x10)
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **service); // +0x14
};
cIGZFramework *RZGetFramework();                                                 // 0x008793EC
class cIGZMessageTarget_0080F760;
class cIGZMessageServer_0080F760 : public cIGZUnknown
{
public:
	SLOT_0080F760(0x0c) SLOT_0080F760(0x10)
	virtual bool AddNotification(cIGZMessageTarget_0080F760 *target, uint32_t type);      // +0x14
};
class cIGZDecoderControl_0080F760 : public cIGZUnknown                                       // interface 0x09d002d2, the name is a guess
{
public:
	virtual void Attach(void *owner, int mode);                                  // +0x0c
};
class cIGZMessageServerHost_0080F760 : public cIGZUnknown                                 // interface 0x3ac7a210, the name is a guess
{
public:
	virtual cIGZMessageServer_0080F760 *GetMessageServer();                               // +0x0c
};
template <class T, uint32_t iid, uint32_t srvid> class cRZSysServPtr
{
public:
	cRZSysServPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&service);
	}
	~cRZSysServPtr();                                                            // 0x005C3EE0
	operator T *() const { return service; }
	T *operator->() const { return service; }
protected:
	T *service;
};
class cGZWin
{
public:
	SLOT4_0080F760(0x0) SLOT4_0080F760(0x1) SLOT4_0080F760(0x2) SLOT4_0080F760(0x3) SLOT4_0080F760(0x4) SLOT4_0080F760(0x5) SLOT4_0080F760(0x6) SLOT4_0080F760(0x7) SLOT4_0080F760(0x8) SLOT4_0080F760(0x9) SLOT4_0080F760(0xa) SLOT4_0080F760(0xb) SLOT4_0080F760(0xc) SLOT4_0080F760(0xd) SLOT4_0080F760(0xe) SLOT4_0080F760(0xf) SLOT4_0080F760(0x10)
	virtual void SetFlag(uint32_t flag, bool on);                                // +0x110
	bool IsInitialized();                                                        // 0x0099BC31
	bool Init();                                                                 // 0x0099C2C3
	char pad_0x04[0xd8 - 4];
};
class cIGZMessageTarget_0080F760 { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj); };
class cRZMessageTargetBase_0080F760 : public virtual cIGZMessageTarget_0080F760 {};                // the vbptr at +0xd8
class cVideoWin_0080F760 : public cGZWin, public cRZMessageTargetBase_0080F760                     // the name is a guess
{
public:
	bool Init();
	void SetRowCount_0080F760(int height);                                                // 0x0080EF40, the name is a guess

	char pad_0xdc[0x190 - 0xdc];
	cRZAutoRefCount<cIGZUnknown> decoder;                                        // +0x190
	bool useDecoder;                                                             // +0x194
	bool decoderCreated;                                                         // +0x195
	char pad_0x196[2];
	char field_0x198[0x1f0 - 0x198];
	cIGZUnknown *graphicSystem;                                                  // +0x1f0
};
extern bool g_b4fc08_0080F760;
#pragma code_seg(".text$0080F760")
bool cVideoWin_0080F760::Init()
{
	if (!IsInitialized())
	{
		SetFlag(0x8000, false);
		SetFlag(0x200000, true);
		bool ok = cGZWin::Init() && RZGetGraphicSystem()->QueryInterface(0xc47b747c, (void **)&graphicSystem);
		if (ok)
		{
			if (!g_b4fc08_0080F760)
				SetRowCount_0080F760(RZGetGraphicSystem()->GetResolution().height);
			if (useDecoder)
			{
				decoderCreated = GZCOM()->GetClassObject(0xfded7f31, 0x206077d2, decoder.AsPPVoid());
				if (decoderCreated)
				{
					cIGZDecoderControl_0080F760 *object = 0;
					if (decoder->QueryInterface(0x9d002d2, (void **)&object))
					{
						object->Attach(field_0x198, 1);
						object->Release();
					}
					else
					{
						decoder = 0;
						decoderCreated = false;
					}
				}
			}
		}
		cRZSysServPtr<cIGZUnknown, 0x66b217a1, 0xa3460deb> service;
		if (service)
		{
			service->AddRef();
			cRZAutoRefCount<cIGZMessageServerHost_0080F760> host;
			if (service->QueryInterface(0x3ac7a210, host.AsPPVoid()))
			{
				cIGZMessageServer_0080F760 *server = host->GetMessageServer();
				if (server)
					server->AddNotification(this, 0x1a10630a);
			}
		}
		return ok;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
