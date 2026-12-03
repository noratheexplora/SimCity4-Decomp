// flags: o1
// File-reader family (stand-in layouts): state-guarded forwarders to slots of
// embedded interface objects. Family A: flag byte +0x44, object +0x48, state
// dword +0x148. Family B: flag +0x40, object +0x44, state +0x144.
typedef unsigned int uint32_t;

class h13RdIfaceA_009795CC
{
public:
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
	virtual bool s04(); virtual void s05(); virtual void s06(); virtual void s07();
	virtual void s08(); virtual void s09(); virtual void s10(); virtual int s11(uint32_t a);
	virtual int s12(uint32_t a); virtual void s13(); virtual int s14(uint32_t a, uint32_t b);
	virtual void s15(uint32_t a, uint32_t *b); virtual bool s16(uint32_t a, uint32_t b);
	virtual void s17(uint32_t a, uint32_t *b);
};

class h13RdFamA_009795CC
{
public:
	bool Check14(uint32_t a, uint32_t b);      // 0x0097956F
	bool Check16(uint32_t a, uint32_t b);      // 0x0097959A
	uint32_t Pass15(uint32_t a, uint32_t b);   // 0x009795CC
	uint32_t Pass17(uint32_t a, uint32_t b);   // 0x009795FE
private:
	char pad00[0x44];
	unsigned char flag44;      // +0x44
	char pad45[3];
	h13RdIfaceA_009795CC obj48;         // +0x48
	char pad4C[0x7C];
	char padC8[4];
	char padCC[0x7C];
	uint32_t state148;         // +0x148
};

class h13RdFamB_009795CC
{
public:
	bool Check12(uint32_t a);      // 0x00979648
	bool Check11(uint32_t a);      // 0x00979670
private:
	char pad00[0x40];
	unsigned char flag40;      // +0x40
	char pad41[3];
	h13RdIfaceA_009795CC obj44;         // +0x44
	char pad48[0xFC];
	uint32_t state144;         // +0x144
};

#pragma code_seg(".text$009795CC")
uint32_t h13RdFamA_009795CC::Pass15(uint32_t a, uint32_t b)
{
    if (!flag44)
    {
        return 0;
    }
    if (state148 != 1)
    {
        return 0;
    }
    else
    {
        uint32_t r;
        r = b;
        obj48.s15(a, &r);
        return r;
    }
}
#pragma code_seg()
