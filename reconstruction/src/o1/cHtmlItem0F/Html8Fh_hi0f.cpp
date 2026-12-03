// flags: o1
// cHtmlItem0F destructor (0x8FF16E) and its scalar deleting destructor (0x8FF152).
// The member tRZBuf frees its buffer; the base destructor is cHtmlContainer's (0x9086B7).
void RZSTLFree(void *p);   // 0x0090CF63

class cHtmlContainer
{
public:
	virtual ~cHtmlContainer();    // 0x009086B7
	char pad04[0x24];             // base part of the 0x28-byte container
};

struct tRZBuf
{
	tRZBuf() : p(0) {}
	~tRZBuf() { if (p) RZSTLFree(p); }
	void *p;
};

class __declspec(novtable) cHtmlItem0F : public cHtmlContainer
{
public:
	virtual ~cHtmlItem0F();      // 0x008FF16E (deleting: 0x008FF152)
protected:
	tRZBuf ptr28;
	int f2C;
	int f30;
	int f34;
	bool f38;
};

#pragma code_seg(".text$008FF16E")
cHtmlItem0F::~cHtmlItem0F()
{
}
#pragma code_seg()
