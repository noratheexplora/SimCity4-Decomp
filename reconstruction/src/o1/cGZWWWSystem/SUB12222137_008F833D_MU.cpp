// flags: o1
// Browser service (the class tables call it cGZWWWSystem_008F833D): starts loading a document (names inferred).
#include <time.h>
#include <list>
#include <string>
#include "gzcom.h"
#include "cRZString.h"

class cRZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();

private:
	void *platformData;
};

class cRZURL_008F833D
{
public:
	const cRZString &ToString();   // 0x008216C0
	int GetScheme();               // 0x008236A0
};

class cIGZMessageTarget2_008F833D
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

// one document request (0x50 bytes, the element of the two request lists)
struct sDocumentRequest_008F833D
{
	sDocumentRequest_008F833D();    // 0x008F7284
	~sDocumentRequest_008F833D();   // 0x008F729B

	int id;
	int status;
	cRZString url;
	int state;        // 1: loaded
	int startTime;
	int percentDone;
	int ramPreference;
	bool field_0x2c;
	std::string data;
	int field_0x3c;
	int field_0x40;
	int field_0x44;
	cIGZMessageTarget2_008F833D *target;
	int userData;
};

// answers requests for some URLs without loading anything
class cDocumentSource_008F833D
{
public:
	virtual void vfn_0x00_008F833D();
	virtual void vfn_0x04_008F833D();
	virtual void vfn_0x08_008F833D();
	virtual void vfn_0x0c_008F833D();
	virtual void vfn_0x10_008F833D();
	virtual bool HandlesURL(cRZURL_008F833D *url);
	virtual bool GetDocument(cRZURL_008F833D *url, std::string *data);
};

// the first base (vtable at +0 of the object)
class cDocumentLoader_008F833D
{
public:
	virtual void vfn_0x00_008F833D();
	virtual void vfn_0x04_008F833D();
	virtual void vfn_0x08_008F833D();
	virtual void vfn_0x0c_008F833D();
	virtual int LoadScheme4_008F833D(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData);
	virtual int LoadScheme2_008F833D(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData, int flag);
	virtual int LoadScheme5_008F833D(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData);
	virtual int LoadScheme7_008F833D(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData);
	virtual void vfn_0x20_008F833D();
	virtual int GetRAMPreference_008F833D(cRZURL_008F833D *url, int *ramPreference);
	virtual void vfn_0x28_008F833D();
	virtual void vfn_0x2c_008F833D();
	virtual void vfn_0x30_008F833D();
	virtual void vfn_0x34_008F833D();
	virtual void vfn_0x38_008F833D();
	virtual void SendReply_008F833D(cIGZMessageTarget2_008F833D *target, sDocumentRequest_008F833D *request);
};

// the service interface (vtable at +4); only the slot implemented here is named
class cIGZWWWSystem_008F833D
{
public:
	virtual void vfn_0x00_008F833D();
	virtual void vfn_0x04_008F833D();
	virtual void vfn_0x08_008F833D();
	virtual void vfn_0x0c_008F833D();
	virtual void vfn_0x10_008F833D();
	virtual void vfn_0x14_008F833D();
	virtual void vfn_0x18_008F833D();
	virtual void vfn_0x1c_008F833D();
	virtual void vfn_0x20_008F833D();
	virtual void vfn_0x24_008F833D();
	virtual void vfn_0x28_008F833D();
	virtual void vfn_0x2c_008F833D();
	virtual void vfn_0x30_008F833D();
	virtual void vfn_0x34_008F833D();
	virtual void vfn_0x38_008F833D();
	virtual void vfn_0x3c_008F833D();
	virtual int LoadDocument(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData, int flag);
};

class cGZWWWSystem_008F833D : public cDocumentLoader_008F833D, public cIGZWWWSystem_008F833D
{
public:
	virtual int LoadDocument(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData, int flag);

private:
	char pad_0x08[0x2c - 0x08];
	int lastRequestID;
	cRZCriticalSection requestLock;
	cIGZMessageTarget2_008F833D *defaultTarget;
	int defaultUserData;
	std::list<sDocumentRequest_008F833D> list_0x40;
	std::list<sDocumentRequest_008F833D> list_0x44;
	char pad_0x48[0x5c - 0x48];
	std::list<cDocumentSource_008F833D *> documentSources;
};

#pragma code_seg(".text$008F833D")
int cGZWWWSystem_008F833D::LoadDocument(cRZURL_008F833D *url, cIGZMessageTarget2_008F833D *target, int ramPreference, int userData, int flag)
{
	if (!target)
		target = defaultTarget;
	if (target)
	{
		target->AddRef();
		if (!userData)
			userData = defaultUserData;
		if (ramPreference == 4)
			GetRAMPreference_008F833D(url, &ramPreference);
		for (std::list<cDocumentSource_008F833D *>::iterator it = documentSources.begin(), end = documentSources.end(); it != end; ++it)
		{
			cDocumentSource_008F833D *source = *it;
			if (source->HandlesURL(url))
			{
				sDocumentRequest_008F833D request;
				requestLock.Lock();
				request.id = ++lastRequestID;
				requestLock.Unlock();
				request.status = 0;
				request.url = url->ToString();
				request.state = 0;
				request.startTime = time(0);
				request.ramPreference = ramPreference;
				request.userData = userData;
				request.percentDone = 0;
				request.field_0x2c = false;
				request.field_0x3c = 0;
				request.field_0x40 = 0;
				request.field_0x44 = 0;
				request.target = target;
				bool loaded = source->GetDocument(url, &request.data);
				int id = request.id;
				if (loaded)
				{
					request.state = 1;
					request.percentDone = 100;
				}
				else
				{
					request.state = 0;
					request.percentDone = 0;
				}
				SendReply_008F833D(target, &request);
				target->Release();
				return id;
			}
		}
		switch (url->GetScheme())
		{
		case 2:
			return LoadScheme2_008F833D(url, target, ramPreference, userData, flag);
		case 4:
			return LoadScheme4_008F833D(url, target, ramPreference, userData);
		case 5:
			return LoadScheme5_008F833D(url, target, ramPreference, userData);
		case 7:
			return LoadScheme7_008F833D(url, target, ramPreference, userData);
		}
		target->Release();
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
