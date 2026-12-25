// cRZHTTPClient::ReadMessageHeader: receives until the header of a reply is complete and parses it.
// Declarations as in the filed 0081BA80 (WorkerThreadFunction, the caller).
#include <string>
#include <string.h>
#include <time.h>
#include "gzcom.h"
#pragma intrinsic(strlen)

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}


	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cRZTCPSocket   // slots named after their use here
{
public:
	virtual void vfn_0x00();
	virtual bool IsOpen();                                // +0x04
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool Open();                                  // +0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	V4(2) V4(3) V4(4) V4(5)
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual bool CanRead(uint32_t milliseconds);          // +0x68
	virtual bool CanWrite(uint32_t milliseconds);         // +0x6c
	V4(7)
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual bool GetReceiveBufferSize(uint32_t *size);    // +0x8c
	virtual bool GetSendBufferSize(uint32_t *size);       // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	V4(a)
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual bool SetReceiveBufferSize(uint32_t size);     // +0xbc
	virtual bool SetSendBufferSize(uint32_t size);        // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	V4(d)
	virtual void vfn_0xe0();
	virtual bool IsConnected();                           // +0xe4
	virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual bool Read(char *buffer, uint32_t *size);      // +0x104
	virtual void vfn_0x108();
	virtual bool Write(const char *buffer, uint32_t *size, int);   // +0x10c
private:
	char pad_0x04[0x5c];
};

class HTTPMessage
{
public:
	virtual void Destroy(int);
	int ParseHeader(const std::string &text);             // 0x0081ACF0
	int GetStatusCode();                                  // 0x00817F60

	uint32_t refCount;                                    // +0x04
	cRZString method;                                     // +0x08
	cRZString url;                                        // +0x1c
	char pad_0x30[0x1c];
	std::string header;                                   // +0x4c
	char pad_0x58[0x10];
	std::string body;                                     // +0x68
};

struct HTTPJob
{
	enum
	{
		kActive = 1, kBadRequest = 2, kHostNotFound = 3, kNotConnected = 4,
		kTimedOut = 5, kTransferFailed = 6, kCancelled = 7
	};

	uint32_t id;
	int state;                                            // +0x04
	uint32_t startTime;                                   // +0x08
	uint32_t retries;                                     // +0x0c
	int field_0x10;
	HTTPMessage *request;                                 // +0x14
	HTTPMessage *reply;                                   // +0x18
	int field_0x1c;
};

struct HTTPWorker
{
	uint32_t id;
	bool busy;                                            // +0x04
	bool quit;                                            // +0x05
	bool cancel;                                          // +0x06
	int suspended;                                        // +0x08
	cRZTCPSocket socket;                                  // +0x0c
	HTTPJob *job;                                         // +0x6c
};

class cIGZOutputStream
{
public:
	V4(0) V4(1) V4(2) V4(3)
	virtual void Write(const char *data, uint32_t size);  // +0x40
};

// The end of a header, also searched for by ReadMessageBody (0x00819800). Not a literal of this function: its length
// is counted at run time in every search.
extern const char DAT_00abfd0c[];   // "\r\n\r\n"

class cRZHTTPClient
{
public:
	int ReadMessageHeader(HTTPWorker *worker, HTTPMessage *reply, HTTPJob *job, bool skipContinue);

	void LogReceived(const char *data, uint32_t size)
	{
		if (logTraffic)
		{
			if (size == 0xffffffff)
				size = strlen(data);
			receivedLog->Write(data, size);
		}
	}

	char pad_0x00[0x68];
	bool logTraffic;                                      // +0x68
	char pad_0x69[0x2b];
	cIGZOutputStream *receivedLog;                        // +0x94
	char pad_0x98[0x48];
	uint32_t timeout;                                     // +0xe0, seconds
	uint32_t bytesSent;                                   // +0xe4
	uint32_t bytesReceived;                               // +0xe8
};

#pragma code_seg(".text$0081B7A0")
int cRZHTTPClient::ReadMessageHeader(HTTPWorker *worker, HTTPMessage *reply, HTTPJob *job, bool skipContinue)
{
	bool failed = false;
	do
	{
		if (worker->cancel || worker->quit)
			break;
		uint32_t end = reply->header.find(DAT_00abfd0c);
		while (end >= reply->header.size())
		{
			if (worker->cancel || worker->quit)
				break;
			if (timeout + job->startTime < (uint32_t)time(0))
			{
				job->state = HTTPJob::kTimedOut;
				failed = true;
				break;
			}
			if (worker->socket.CanRead(1000) || !worker->socket.IsConnected())
			{
				char buffer[0x400];
				uint32_t size = sizeof(buffer);
				if (!worker->socket.Read(buffer, &size))
				{
					failed = true;
					break;
				}
				if (size)
				{
					LogReceived(buffer, size);
					bytesReceived += size;
					reply->header.append(buffer, buffer + size);
				}
				end = reply->header.find(DAT_00abfd0c);
			}
		}
		if (end < reply->header.size())
		{
			reply->body.assign(&reply->header[end + 4], reply->header.size() - (end + 4));
			reply->header.erase(end + 4, reply->header.size() - (end + 4));
			reply->ParseHeader(reply->header);
			int status = reply->GetStatusCode();
			if (skipContinue && status >= 100 && status <= 199)
			{
				reply->header.erase();
				reply->header = reply->body;
				reply->body.erase();
			}
			else
			{
				if (status != 0 && !worker->cancel && !worker->quit)
					return status;
				break;
			}
		}
	} while (!failed);

	if (worker->cancel || worker->quit)
		job->state = HTTPJob::kCancelled;
	worker->cancel = false;
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0081B7A0
