// flags: o1
// Methods of a file-reader object (0x009794BC, 0x009794FD): an embedded
// interface object at +0x48 and another at +0xC8, a state dword at +0x148,
// and a flag byte at +0x44. Slots of the embedded objects are used as in the
// original (+0x10, +0x14, +0x4C, +0x58 byte offsets).
typedef unsigned int uint32_t;

class h13RdIface
{
public:
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
	virtual bool s04(); virtual void s05(); virtual void s06(); virtual void s07();
	virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual bool s22(void *data, uint32_t flag);
	virtual void s23(); virtual void s24();
};

class h13RdCore
{
public:
	bool Method794BC();   // 0x009794BC
	bool Method794FD();   // 0x009794FD
private:
	char pad00[0x44];
	unsigned char flag44;     // +0x44
	char pad45[3];
	h13RdIface obj48;         // +0x48
	char pad4C[0x7C];
	h13RdIface obj0C8;        // +0xC8
	char padCC[0x7C];
	uint32_t state148;        // +0x148
};

#pragma code_seg(".text$009794BC")
bool h13RdCore::Method794BC()
{
	bool result = false;
	if (flag44)
	{
		flag44 = 0;
		if (obj48.s04())
			obj48.s05();
		if (state148 == 2)
		{
			obj0C8.s19();
			state148 = 0;
		}
		result = true;
	}
	return result;
}

#pragma code_seg(".text$009794FD")
bool h13RdCore::Method794FD()
{
	bool result = false;
	if (flag44)
	{
		flag44 = 0;
		if (obj48.s04())
			obj48.s05();
		if (state148 == 2)
		{
			result = obj48.s22(&obj0C8, 1);
			state148 = 0;
		}
	}
	return result;
}

#pragma code_seg()
