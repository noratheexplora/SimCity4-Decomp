#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

namespace nSCRes
{
// thrown by the parse functions when the text is not a number (0x1c bytes)
class cParseError
{
public:
	cParseError(const cParseError &src);
	~cParseError();                                                              // 0x005998C0

private:
	uint32_t field_0x00, field_0x04;
	cRZString message;                     // +0x08
};

bool ParseBool(const cRZString &text);                                               // 0x0067BCD0
int ParseInt(const cRZString &text);                                                 // 0x0067BC00
float ParseFloat(const cRZString &text);                                             // 0x0067BBA0
}

class cIGZProperties                       // the render properties, names of the methods are guesses
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual bool GetBool(int index);                                             // +0x18
	SLOT(0x1c) SLOT(0x20)
	virtual void SetBool(int index, bool value);                                 // +0x24
	virtual void SetInt(int index, int value);                                   // +0x28
	virtual void SetFloat(int index, float value);                               // +0x2c
	virtual int FindBool(const char *name);                                      // +0x30
	virtual int FindInt(const char *name);                                       // +0x34
	virtual int FindFloat(const char *name);                                     // +0x38
};
class cRZMessage2Standard                  // 0x2c bytes
{
public:
	cRZMessage2Standard();                                                       // 0x009134D6
	static void *operator new(uint32_t size);                                    // 0x009133DA
	SLOT(0x00)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0x0c) SLOT(0x10)
	virtual void SetType(uint32_t type);                                         // +0x14
	char pad_0x04[0x28];
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message);                      // +0x0c
	virtual bool MessagePost(cRZMessage2Standard *message, int priority);        // +0x10
};
extern cIGZProperties *gRenderProperties;                                            // 0x00B43CC4
extern cIGZMessageServer2 *gMessageServer;                                           // 0x00B43CCC

#pragma code_seg(".text$007ECDA0")
bool __stdcall SetRenderProperty(const cIGZString *name, const cIGZString *value)
{
	bool changed = false;
	cIGZProperties *properties = gRenderProperties;
	if (properties)
	{
		// (each success path leaves the try block by itself: the original resets the EH state in every one)
		try
		{
			int index = properties->FindBool(name->ToChar());
			if (index >= 0)
			{
				if (value->Strlen() == 0)
					properties->SetBool(index, !properties->GetBool(index));
				else
					properties->SetBool(index, nSCRes::ParseBool(*value));
				changed = true;
				goto done;
			}
			index = properties->FindInt(name->ToChar());
			if (index >= 0)
			{
				properties->SetInt(index, nSCRes::ParseInt(*value));
				changed = true;
				goto done;
			}
			index = properties->FindFloat(name->ToChar());
			if (index >= 0)
			{
				properties->SetFloat(index, nSCRes::ParseFloat(*value));
				changed = true;
				goto done;
			}
		}
		catch (nSCRes::cParseError error)
		{
		}
done:
		if (changed)
		{
			cIGZMessageServer2 *messageServer = gMessageServer;
			if (messageServer)
			{
				cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
				message->SetType(0xc9f775bb);
				messageServer->MessagePost(message, 0);
			}
		}
	}
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
