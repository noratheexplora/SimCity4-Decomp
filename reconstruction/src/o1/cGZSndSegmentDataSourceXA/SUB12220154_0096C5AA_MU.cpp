// flags: o1
// A sound stream reader of the family behind vtable 0x00AD7B78 (the "XA"
// ADPCM file reader; called cStmD / cStmC in the f16 / integrated files). All
// names are inferred.
#include "gzcom.h"

class cISrcU_0096C5AA : public cIGZUnknown
{
public:
	virtual void u3_0096C5AA(); virtual void u4_0096C5AA(); virtual void u5_0096C5AA(); virtual void u6_0096C5AA(); virtual void u7_0096C5AA(); virtual void u8_0096C5AA();
	virtual void u9_0096C5AA(); virtual void u10_0096C5AA(); virtual void u11_0096C5AA();
	virtual bool ReadU32_0096C5AA(uint32_t *out, uint32_t n);   // +0x30
	virtual void u13_0096C5AA(); virtual void u14_0096C5AA();
	virtual void u15_0096C5AA(); virtual void u16_0096C5AA(); virtual void u17_0096C5AA(); virtual void u18_0096C5AA(); virtual void u19_0096C5AA(); virtual void u20_0096C5AA();
	virtual void u21_0096C5AA(); virtual void u22_0096C5AA(); virtual void u23_0096C5AA(); virtual void u24_0096C5AA(); virtual void u25_0096C5AA(); virtual void u26_0096C5AA();
	virtual bool Read(void *dst, uint32_t n);   // +0x6C
	virtual void u28_0096C5AA(); virtual void u29_0096C5AA(); virtual void u30_0096C5AA(); virtual void u31_0096C5AA(); virtual void u32_0096C5AA();
	virtual void u33_0096C5AA(); virtual void u34_0096C5AA(); virtual void u35_0096C5AA(); virtual void u36_0096C5AA(); virtual void u37_0096C5AA();
	virtual void u38_0096C5AA(); virtual void u39_0096C5AA(); virtual void u40_0096C5AA(); virtual void u41_0096C5AA(); virtual void u42_0096C5AA();
	virtual void u43_0096C5AA(); virtual void u44_0096C5AA(); virtual void u45_0096C5AA(); virtual void u46_0096C5AA(); virtual void u47_0096C5AA();
	virtual void u48_0096C5AA(); virtual void u49_0096C5AA(); virtual void u50_0096C5AA(); virtual void u51_0096C5AA();
	virtual uint32_t GetSize_0096C5AA();   // +0xD0
};
class cIAuxU_0096C5AA : public cIGZUnknown
{
public:
	virtual void u3_0096C5AA(); virtual void u4_0096C5AA();
	virtual void Sig5_0096C5AA();    // +0x14
};

template <class T> struct cRefHand_0096C5AA
{
	cRefHand_0096C5AA() : p(0) {}
	~cRefHand_0096C5AA()
	{
		if (p)
			p->Release();
	}
	cRefHand_0096C5AA &Assign(T *q);   // 0x005447B0
	void **AsPPVoid();        // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};
template <class T> struct cRefHand2_0096C5AA
{
	cRefHand2_0096C5AA() : p(0) {}
	~cRefHand2_0096C5AA()
	{
		if (p)
			p->Release();
	}
	cRefHand2_0096C5AA &Assign(T *q);   // 0x0094909A
	void **AsPPVoid();         // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};

class cIResManU_0096C5AA : public cIGZUnknown
{
public:
	virtual void u3_0096C5AA(); virtual void u4_0096C5AA(); virtual void u5_0096C5AA(); virtual void u6_0096C5AA(); virtual void u7_0096C5AA(); virtual void u8_0096C5AA();
	virtual void u9_0096C5AA(); virtual void u10_0096C5AA(); virtual void u11_0096C5AA(); virtual void u12_0096C5AA(); virtual void u13_0096C5AA(); virtual void u14_0096C5AA();
	virtual void u15_0096C5AA(); virtual void u16_0096C5AA(); virtual void u17_0096C5AA(); virtual void u18_0096C5AA(); virtual void u19_0096C5AA(); virtual void u20_0096C5AA();
	virtual void u21_0096C5AA(); virtual void u22_0096C5AA(); virtual void u23_0096C5AA(); virtual void u24_0096C5AA(); virtual void u25_0096C5AA(); virtual void u26_0096C5AA();
	virtual void u27_0096C5AA(); virtual void u28_0096C5AA(); virtual void u29_0096C5AA(); virtual void u30_0096C5AA(); virtual void u31_0096C5AA(); virtual void u32_0096C5AA();
	virtual void u33_0096C5AA(); virtual void u34_0096C5AA(); virtual void u35_0096C5AA(); virtual void u36_0096C5AA();
	virtual bool OpenStream_0096C5AA(const void *key, void **out, uint32_t flags);   // +0x94
};
struct cResPtrU_0096C5AA
{
	cResPtrU_0096C5AA();    // 0x004496C0
	~cResPtrU_0096C5AA();   // 0x004495C0
	cIResManU_0096C5AA *operator->() const { return p; }
	cIResManU_0096C5AA *p;
};

void __cdecl RZMemSet_0096C5AA(void *dst, unsigned char value, unsigned int count);   // 0x0090FFB1

extern float gXAK_0096C5AA;
extern float gXAFiltA_0096C5AA[4];
extern float gXAFiltB_0096C5AA[4];
extern float gXATab[16][16];

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cStmXA_0096C5AA
{
public:
	cStmXA_0096C5AA(uint32_t type, uint32_t group, uint32_t instance);   // 0x0096C5AA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool v3(uint32_t);
	virtual bool v4(uint32_t);
	virtual bool SetKey_0096C5AA(const cGZPersistResourceKey &key);
	virtual bool GetKey_0096C5AA(cGZPersistResourceKey &key);
	virtual bool v7_0096C5AA();
	virtual bool Free();
	virtual bool IsLoaded();
	virtual uint32_t GetSize_0096C5AA();
	virtual bool Acquire(void **out, uint32_t *size);
	virtual bool Unlock();
	virtual bool IsLocked();
	virtual uint32_t Read(void *dst, uint32_t n);   // 0x0096CAAE
	virtual bool Forward();
	virtual void *GetName_0096C5AA();
	virtual bool Ready_0096C5AA();
	virtual bool SetReady_0096C5AA(bool b);
	virtual uint32_t v19_0096C5AA();
	virtual void v20_0096C5AA(uint32_t);
	virtual ~cStmXA_0096C5AA();


	bool DecodeBlock_0096C5AA();   // 0x0096C7AF
	bool Decode16_0096C5AA();      // 0x0096C893
	uint32_t ReadSamples_0096C5AA(void *dst, uint32_t n);   // 0x0096CA20
	bool FillBuffer_0096C5AA();    // 0x0096C52C

	uint32_t refCount;                   // +4
	float s0_0096C5AA, s1, s2, s3_0096C5AA;                // +8..+0x14
	int pos18_0096C5AA;                           // +0x18
	uint32_t x1c_0096C5AA, x20;
	cGZPersistResourceKey key;           // +0x24
	cRefHand_0096C5AA<cISrcU_0096C5AA> src;                // +0x30
	cRefHand2_0096C5AA<cIAuxU_0096C5AA> aux;               // +0x34
	uint8_t hdr[0x14];                   // +0x38
	bool f4c_0096C5AA;
	uint32_t x50, x54, x58;
	bool f5c_0096C5AA, f5d_0096C5AA;
	uint32_t x60, x64, x68;
	uint8_t magic[4];                    // +0x6C
	uint32_t x70;                        // +0x70
	uint32_t x74;                        // +0x74
	int x78;
	uint8_t out[0x70];                   // +0x7C
	uint8_t buf[0xF00];                  // +0xEC
};


#pragma code_seg(".text$0096C5AA")
cStmXA_0096C5AA::cStmXA_0096C5AA(uint32_t type, uint32_t group, uint32_t instance)
	: refCount(0), s0_0096C5AA(0), s1(0), s2(0), s3_0096C5AA(0), pos18_0096C5AA(0), x1c_0096C5AA(0), x20(0), key(type, group, instance),
	  f4c_0096C5AA(false), x50(0), x54(0), x58(0), f5c_0096C5AA(false), f5d_0096C5AA(false), x60(0), x64(0), x68(0), x74(0), x78(0)
{
	RZMemSet_0096C5AA(hdr, 0, sizeof(hdr));
	RZMemSet_0096C5AA(buf, 0, sizeof(buf));
	RZMemSet_0096C5AA(out, 0, sizeof(out));
	RZMemSet_0096C5AA(magic, 0, 8);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
