// flags: o1
// A sound stream reader of the family behind vtable 0x00AD7B78 (the "XA"
// ADPCM file reader; called cStmD / cStmC in the f16 / integrated files). All
// names are inferred.
#include <string.h>
#include "gzcom.h"

class cISrcU : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual void u9(); virtual void u10(); virtual void u11();
	virtual bool ReadU32(uint32_t *out, uint32_t n);   // +0x30
	virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual bool Read(void *dst, uint32_t n);   // +0x6C
	virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
	virtual void u38(); virtual void u39(); virtual void u40(); virtual void u41(); virtual void u42();
	virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
	virtual void u48(); virtual void u49(); virtual void u50(); virtual void u51();
	virtual uint32_t GetSize();   // +0xD0
};
class cIAuxU : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4();
	virtual void Sig5();    // +0x14
};

template <class T> struct cRefHand
{
	cRefHand() {}
	~cRefHand()
	{
		if (p)
			p->Release();
	}
	cRefHand &Assign(T *q);   // 0x005447B0
	void **AsPPVoid();        // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};
template <class T> struct cRefHand2
{
	cRefHand2() {}
	~cRefHand2()
	{
		if (p)
			p->Release();
	}
	cRefHand2 &Assign(T *q);   // 0x0094909A
	void **AsPPVoid();         // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};

class cIResManU : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual void u9(); virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14();
	virtual void u15(); virtual void u16(); virtual void u17(); virtual void u18(); virtual void u19(); virtual void u20();
	virtual void u21(); virtual void u22(); virtual void u23(); virtual void u24(); virtual void u25(); virtual void u26();
	virtual void u27(); virtual void u28(); virtual void u29(); virtual void u30(); virtual void u31(); virtual void u32();
	virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36();
	virtual bool OpenStream(const void *key, void **out, uint32_t flags);   // +0x94
};
struct cResPtrU
{
	cResPtrU();    // 0x004496C0
	~cResPtrU();   // 0x004495C0
	cIResManU *operator->() const { return p; }
	cIResManU *p;
};

extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);


extern float gXAFiltA[4];
extern float gXAFiltB[4];
extern float gXATab[16][16];

class cStmXA
{
public:
	cStmXA(uint32_t a, uint32_t b, uint32_t c);   // 0x0096C5AA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool v3(uint32_t);
	virtual bool v4(uint32_t);
	virtual bool SetTriple(const uint32_t *v);
	virtual bool GetTriple(uint32_t *v);
	virtual bool v7();
	virtual bool Free();
	virtual bool IsLoaded();
	virtual uint32_t GetSize();
	virtual bool Acquire(void **out, uint32_t *size);
	virtual bool Unlock();
	virtual bool IsLocked();
	virtual uint32_t Read(void *dst, uint32_t n);   // 0x0096CAAE
	virtual bool Forward();
	virtual void *GetName();
	virtual bool Ready();
	virtual bool SetReady(bool b);
	virtual uint32_t v19();
	virtual void v20(uint32_t);
	virtual ~cStmXA();


	bool DecodeMono();    // 0x0096C7AF
	bool DecodeStereo();  // 0x0096C893
	uint32_t ReadSamples(void *dst, uint32_t n);   // 0x0096CA20
	bool FillBuffer();    // 0x0096C52C

	uint32_t refCount;                   // +4
	float s0, s1, s2, s3;                // +8..+0x14
	int pos18;                           // +0x18
	uint32_t x1c, x20;
	uint32_t x24, x28, x2c;
	cRefHand<cISrcU> src;                // +0x30
	cRefHand2<cIAuxU> aux;               // +0x34
	uint8_t hdr[0x14];                   // +0x38
	bool f4c;
	uint32_t x50, x54, x58;
	bool f5c, f5d;
	uint32_t x60, x64, x68;
	uint8_t magic[4];                    // +0x6C
	uint32_t x70;                        // +0x70
	uint32_t x74;                        // +0x74
	int x78;
	uint8_t out[0x70];                   // +0x7C
	uint8_t buf[0xF00];                  // +0xEC
};


// 1.5 * 2^23: rounds, the integer ends up in the low bits of the float
inline short RoundToShort(float value)
{
	float t = value + 12582912.0f;
	return *(short *)&t;
}
#pragma code_seg(".text$0096C893")
bool cStmXA::DecodeStereo()
{
	if (pos18 >= 0xF00)
	{
		if (!FillBuffer())
			return false;
	}
	const uint8_t *p = buf + pos18;
	unsigned leftHead = p[0];
	float leftB = gXAFiltA[leftHead >> 4];
	float leftA = gXAFiltB[leftHead >> 4];
	unsigned rightHead = p[1];
	float rightB = gXAFiltA[rightHead >> 4];
	float rightA = gXAFiltB[rightHead >> 4];
	float left1 = s1;
	float left0 = s0;
	float right1 = s3;
	float right0 = s2;
	const float *leftTab = gXATab[leftHead & 0xF];
	const float *rightTab = gXATab[rightHead & 0xF];
	p += 2;
	short *o = (short *)out;
	for (int i = 0; i < 14; i++)
	{
		uint8_t l = p[0];
		uint8_t r = p[1];
		p += 2;
		left1 = left0 * leftA + leftTab[l >> 4] + left1 * leftB;
		left0 = left1 * leftA + leftTab[l & 0xF] + left0 * leftB;
		right1 = right0 * rightA + rightTab[r >> 4] + right1 * rightB;
		right0 = right1 * rightA + rightTab[r & 0xF] + right0 * rightB;
		o[0] = RoundToShort(left1);
		o[1] = RoundToShort(right1);
		o[2] = RoundToShort(left0);
		o[3] = RoundToShort(right0);
		o += 4;
	}
	pos18 += 0x1E;
	x1c = 0;
	s1 = left1;
	s0 = left0;
	x20 = 0x70;
	s3 = right1;
	s2 = right0;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0096C893
