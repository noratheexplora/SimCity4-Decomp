// flags: o1
// cGZWinHTML's answer to a finished document request (names of the answer's slots are inferred).
// The method overrides the message target base at +0xDC, so `this` arrives adjusted.
#include "models/GZWinCore.h"

// TODO(layout): the slots of the HTML window interface are not needed here.
class cIGZWinHTML : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
};

struct cDocumentData
{
	char pad_0x00[0x30];
	std::string text;                          // +0x30
};

class cIGZDocumentAnswer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetType();                // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();                   // its result is not used here
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int32_t HasDocument();             // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual cDocumentData *GetData();          // +0x50
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZDocumentAnswer *message);
};

struct cURL
{
	const cRZString &ToString() const;         // 0x008216C0

	char pad_0x00[0xc0];
};

class cHtmlParserView;

class cGZWinHTML : public cGZWin, public cIGZWinHTML, public cIGZMessageTarget2
{
public:
	bool LoadDocument(const std::string &text, const cRZString &baseURL);   // 0x008FBDE4
	virtual bool DoMessage(cIGZDocumentAnswer *message);

	char pad_0xe0[0x148 - 0xe0];
	cHtmlParserView *view;                     // +0x148
	char pad_0x14c[0x3a0 - 0x14c];
	cURL baseURL;                              // +0x3a0
	char pad_0x460[4];
	int32_t documentState;                     // +0x464
};
typedef char check_view[offsetof(cGZWinHTML, view) == 0x148 ? 1 : -1];
typedef char check_baseURL[offsetof(cGZWinHTML, baseURL) == 0x3a0 ? 1 : -1];
typedef char check_documentState[offsetof(cGZWinHTML, documentState) == 0x464 ? 1 : -1];

enum { kGZMSG_HTMLDocumentStateChanged = 0xE4A85D8F };
enum { kMSG_DocumentAnswer = 0x75758483 };

#pragma code_seg(".text$008FBFE5")
bool cGZWinHTML::DoMessage(cIGZDocumentAnswer *message)
{
	if (message->GetType() == kMSG_DocumentAnswer)
	{
		bool hasDocument = message->HasDocument() != 0;
		message->vfn_0x28();
		cDocumentData *data = message->GetData();
		if (hasDocument)
		{
			if (documentState == 1)
			{
				if (data->text.size() == 0 || LoadDocument(data->text, baseURL.ToString()))
				{
					documentState = 2;
					cGZMessage msg;
					msg.data2 = documentState;
					msg.data3 = 1;
					msg.type = kGZMSG_HTMLDocumentStateChanged;
					msg.data1 = reinterpret_cast<uint32_t>(static_cast<cIGZWin *>(this));
					SendMsg(notificationTarget, msg);
					InvalidateSelf();
				}
			}
			return true;
		}
		else
		{
			if (documentState == 1)
			{
				if (view)
					documentState = 2;
				else
					documentState = 0;
				cGZMessage msg;
				msg.data2 = documentState;
				msg.data3 = 1;
				msg.type = kGZMSG_HTMLDocumentStateChanged;
				msg.data1 = reinterpret_cast<uint32_t>(static_cast<cIGZWin *>(this));
				SendMsg(notificationTarget, msg);
				InvalidateSelf();
			}
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
