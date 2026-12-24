// cSC4TrafficAutomaton::Write: the automaton's own state, the current path tile and the queued route steps.
#include <deque>
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1

class cIGZOStream
{
public:
	V4 V1
	virtual bool SetUint8(unsigned char value);     // +0x14
	V1
	virtual bool SetUint16(unsigned short value);   // +0x1c
	V1
	virtual bool SetUint32(unsigned long value);    // +0x24
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long id, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
bool WriteObject(cIGZOStream *stream, cIGZUnknown *object);   // 0x005d99a0

struct tRouteStep
{
	unsigned char x;
	unsigned char z;
	unsigned char edge;
};
class cSC4Automaton
{
public:
	bool Write(cIGZOStream *stream);                // 0x0050ac00
};
class cSC4TrafficAutomaton : public cSC4Automaton
{
public:
	bool Write(cIGZOStream *stream);
	char pad_0x000[0xa8];
	cIGZUnknown *field_0x0a8;
	char pad_0x0ac[0x1dc - 0xac];
	unsigned long field_0x1dc;
	unsigned char field_0x1e0;
	char pad_0x1e1[3];
	cIGZUnknown *occupant;                          // +0x1e4
	int field_0x1e8;
	unsigned long pathId;                           // +0x1ec
	int field_0x1f0;
	unsigned long segment;                          // +0x1f4
	char pad_0x1f8[0x224 - 0x1f8];
	std::deque<tRouteStep> route;                   // +0x224
};
#pragma code_seg(".text$00551DE0")
bool cSC4TrafficAutomaton::Write(cIGZOStream *stream)
{
	stream->SetUint16(2);
	bool ok = cSC4Automaton::Write(stream);
	if (ok)
	{
		WriteObject(stream, field_0x0a8);
		stream->SetUint32(field_0x1dc);
		stream->SetUint8(field_0x1e0);
		WriteObject(stream, occupant);
		stream->SetUint32(pathId);
		stream->SetUint32(segment);
		stream->SetUint32(route.size());
		for (std::deque<tRouteStep>::iterator it = route.begin(); it != route.end(); ++it)
		{
			stream->SetUint8(it->x);
			stream->SetUint8(it->z);
			stream->SetUint8(it->edge);
		}
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
