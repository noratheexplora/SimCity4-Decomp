// flags: o1
// cGZWWWSystem: answers the document requests that wait for a finished HTTP job (names inferred).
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

class cRZFile
{
public:
	cRZFile(const cIGZString &path);                   // 0x00918C00
	virtual ~cRZFile();                                // 0x00918C70
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	virtual uint32_t Length();                         // 0x009186F5
	virtual bool Read(void *data, uint32_t size);      // 0x00918382
	virtual bool Write(const void *data, uint32_t size);   // 0x009183AD
	virtual bool Close();                              // 0x009188A5

private:
	uint8_t data[0x80 - 4];
};

void RZStringToStd(const cRZString *src, std::string *dst);        // 0x0090F31B
void RZStdToString(const std::string &src, cRZString &dst);        // 0x0090FBE5

// what the job loaded: the data itself, or the path of the file that holds it
struct sHTTPDocument
{
	char pad_0x00[0x1c];
	cRZString url;            // +0x1c
	char pad_0x30[0x34];
	bool isFile;              // +0x64, "data" is the path of a cache file
	std::string data;         // +0x68
};

struct sHTTPJob
{
	int id;
	char pad_0x04[0x14];
	sHTTPDocument *document;  // +0x18
};

class cIGZHTTPJobResultMessage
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
	virtual int vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual sHTTPJob *GetJob();
};

class cNetCache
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
	virtual bool GetFilePath(const cRZString *url, cRZString *path, const cRZString *directory);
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
	sHTTPJob *job;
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
	virtual void AddHTTPJobToCache(sDocumentRequest *request, sHTTPJob *job);
	virtual int GetRAMPreference(cRZURL *url, int *ramPreference);
	virtual void RetrieveAnyPresentCookies(sHTTPDocument *document);
	virtual void vfn_0x2c();
	virtual bool DoHTTPJobResultMessage(cIGZHTTPJobResultMessage *message);
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void SendJobResultNotification(cIGZMessageTarget2 *target, sDocumentRequest *request);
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
	virtual bool DoHTTPJobResultMessage(cIGZHTTPJobResultMessage *message);

private:
	char pad_0x08[0x2c - 0x08];
	int lastRequestID;
	cRZCriticalSection requestLock;
	cIGZMessageTarget2 *defaultTarget;
	int defaultUserData;
	std::list<sDocumentRequest> httpRequests;
	std::list<sDocumentRequest> waitingRequests;
	char pad_0x48[0x04];
	cNetCache *cache;                          // +0x4c
	char pad_0x50[0x0c];
	std::list<cDocumentSource *> documentSources;
};

#pragma code_seg(".text$008F8C5A")
bool cGZWWWSystem::DoHTTPJobResultMessage(cIGZHTTPJobResultMessage *message)
{
	bool found = false;
	sDocumentRequest request;
	message->vfn_0x28();
	sHTTPJob *job = message->GetJob();
	bool loaded = message->vfn_0x38() != 0;
	sHTTPDocument *document = job ? job->document : 0;
	if (job)
	{
		requestLock.Lock();
		for (std::list<sDocumentRequest>::iterator it = httpRequests.begin(); it != httpRequests.end(); ++it)
		{
			const sDocumentRequest &candidate = *it;
			if (candidate.field_0x3c == job->id)
			{
				request = candidate;
				found = true;
				httpRequests.erase(it);
				break;
			}
		}
		requestLock.Unlock();
		if (found && request.target)
		{
			if (loaded && document)
			{
				if (request.ramPreference == 3)
				{
					// keep the data in a file
					if (!document->isFile)
					{
						cRZString path;
						std::string unused;   // (constructed and destroyed in the binary, too)
						if (cache->GetFilePath(&document->url, &path, 0))
						{
							cRZFile file(path);
							if (file.Open(2, 3, 1))
							{
								if (file.Write(document->data.begin(), document->data.size()))
								{
									document->isFile = true;
									RZStringToStd(&path, &document->data);
								}
								file.Close();
							}
						}
					}
				}
				else if (document->isFile)
				{
					// load the file unless it is too large for the request
					cRZString path;
					RZStdToString(document->data, path);
					cRZFile file(path);
					if (file.Open(1, 2, 1))
					{
						uint32_t length = file.Length();
						if (request.ramPreference == 0
							|| (request.ramPreference == 1 && length < 2000000)
							|| (request.ramPreference == 2 && length < 500000))
						{
							document->data.resize(length);
							if (file.Read(document->data.begin(), length))
								document->isFile = false;
							else
								RZStringToStd(&path, &document->data);
						}
						file.Close();
					}
				}
				request.state = 1;
				request.percentDone = 100;
				request.field_0x2c = document->isFile;
				request.data = document->data;
				request.job = job;
				AddHTTPJobToCache(&request, job);
				RetrieveAnyPresentCookies(document);
			}
			else
			{
				request.state = 0;
				request.percentDone = 0;
				request.job = job;
			}
			SendJobResultNotification(request.target, &request);
			request.target->Release();
			request.target = 0;

			// answer the other requests for the same document
			requestLock.Lock();
			if (!waitingRequests.empty())
			{
				std::list<sDocumentRequest> finished;
				std::list<sDocumentRequest>::iterator it = waitingRequests.begin();
				while (it != waitingRequests.end())
				{
					if (request.url == it->url)
					{
						finished.push_back(*it);
						waitingRequests.erase(it++);
					}
					else
						++it;
				}
				requestLock.Unlock();
				for (it = finished.begin(); it != finished.end(); ++it)
				{
					request.id = it->id;
					request.target = it->target;
					request.userData = it->userData;
					SendJobResultNotification(request.target, &request);
					request.target->Release();
					request.target = 0;
				}
			}
			else
				requestLock.Unlock();
			if (document)
			{
				document->isFile = false;
				document->data.erase();
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008F8C5A
