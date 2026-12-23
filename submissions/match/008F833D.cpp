// flags: o1
// Browser service (the class tables call it cGZWWWSystem): starts loading a document (names inferred).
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

class cRZURL
{
public:
	const cRZString &ToString();   // 0x008216C0
	int GetScheme();               // 0x008236A0
};

class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

// one document request (0x50 bytes, the element of the two request lists)
struct sDocumentRequest
{
	sDocumentRequest();    // 0x008F7284
	~sDocumentRequest();   // 0x008F729B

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
	cIGZMessageTarget2 *target;
	int userData;
};

// answers requests for some URLs without loading anything
class cDocumentSource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool HandlesURL(cRZURL *url);
	virtual bool GetDocument(cRZURL *url, std::string *data);
};

// the first base (vtable at +0 of the object)
class cDocumentLoader
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual int LoadScheme4(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData);
	virtual int LoadScheme2(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData, int flag);
	virtual int LoadScheme5(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData);
	virtual int LoadScheme7(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData);
	virtual void vfn_0x20();
	virtual int GetRAMPreference(cRZURL *url, int *ramPreference);
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SendReply(cIGZMessageTarget2 *target, sDocumentRequest *request);
};

// the service interface (vtable at +4); only the slot implemented here is named
class cIGZWWWSystem
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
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
	virtual int LoadDocument(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData, int flag);
};

class cGZWWWSystem : public cDocumentLoader, public cIGZWWWSystem
{
public:
	virtual int LoadDocument(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData, int flag);

private:
	char pad_0x08[0x2c - 0x08];
	int lastRequestID;
	cRZCriticalSection requestLock;
	cIGZMessageTarget2 *defaultTarget;
	int defaultUserData;
	std::list<sDocumentRequest> list_0x40;
	std::list<sDocumentRequest> list_0x44;
	char pad_0x48[0x5c - 0x48];
	std::list<cDocumentSource *> documentSources;
};

#pragma code_seg(".text$008F833D")
int cGZWWWSystem::LoadDocument(cRZURL *url, cIGZMessageTarget2 *target, int ramPreference, int userData, int flag)
{
	if (!target)
		target = defaultTarget;
	if (target)
	{
		target->AddRef();
		if (!userData)
			userData = defaultUserData;
		if (ramPreference == 4)
			GetRAMPreference(url, &ramPreference);
		for (std::list<cDocumentSource *>::iterator it = documentSources.begin(), end = documentSources.end(); it != end; ++it)
		{
			cDocumentSource *source = *it;
			if (source->HandlesURL(url))
			{
				sDocumentRequest request;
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
				SendReply(target, &request);
				target->Release();
				return id;
			}
		}
		switch (url->GetScheme())
		{
		case 2:
			return LoadScheme2(url, target, ramPreference, userData, flag);
		case 4:
			return LoadScheme4(url, target, ramPreference, userData);
		case 5:
			return LoadScheme5(url, target, ramPreference, userData);
		case 7:
			return LoadScheme7(url, target, ramPreference, userData);
		}
		target->Release();
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
