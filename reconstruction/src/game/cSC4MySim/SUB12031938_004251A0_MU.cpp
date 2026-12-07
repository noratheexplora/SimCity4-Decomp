//@@block 004251A0
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef int int32_t;

class cIGZString;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct cRZString { char data[0x14]; };
class cIGZOStream_004251A0 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_004251A0(char value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16_004251A0(short value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64_004251A0(__int64 value) = 0;
	virtual bool SetUint64_004251A0(unsigned __int64 value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64_004251A0(double value) = 0;
	virtual bool SetRZCharStr_004251A0(const char *str) = 0;
	virtual bool SetGZStr(const cRZString &str) = 0;
};
class cISC4Occupant_004251A0 : public cIGZUnknown
{
public:
	virtual void v0c_004251A0(); virtual void v10_004251A0(); virtual void v14_004251A0(); virtual void v18_004251A0();
	virtual void v1c_004251A0(); virtual void v20_004251A0(); virtual void v24_004251A0(); virtual void v28_004251A0();
	virtual void v2c_004251A0(); virtual void v30_004251A0(); virtual void v34_004251A0(); virtual void v38_004251A0();
	virtual void v3c_004251A0();
	virtual bool IsDestroyed();
};
struct cS3DVector3_004251A0 { float x, y, z; };
struct cSC4Vec2List_004251A0 { char d[0x10]; };
void __cdecl WriteObjectRef_004251A0(cIGZOStream_004251A0 *out, cIGZUnknown *object);   // 0x005D99A0
void __cdecl WriteBool_004251A0(cIGZOStream_004251A0 *out, uint8_t b);                  // 0x005D9FD0
void __cdecl WriteVector3_004251A0(cIGZOStream_004251A0 *out, const cS3DVector3_004251A0 &v);    // 0x005DA0A0
void __cdecl WriteList_004251A0(cIGZOStream_004251A0 *out, const cSC4Vec2List_004251A0 &v);      // 0x005DA240

class cSC4Advisor_004251A0
{
public:
	bool Write(cIGZOStream_004251A0 &out);
	char base[0xb0];
};

class cSC4MySim_004251A0 : public cSC4Advisor_004251A0
{
public:
	bool Write(cIGZOStream_004251A0 &out);
	uint8_t mB0;
	int32_t mHasSim;
	cIGZUnknown *mB8;
	uint32_t mBC;
	uint32_t mC0;
	float mC4[3];
	int32_t mD0;
	cIGZUnknown *mD4;
	int32_t mD8;
	int32_t mDC, mE0, mE4, mE8;
	int32_t mEC;
	uint32_t mF0;
	cS3DVector3_004251A0 mF4;
	uint8_t m100;
	char p101[3];
	uint16_t m104;
	uint8_t m106;
	uint8_t m107;
	cRZString m108;
	uint8_t m11C;
	uint8_t m11D;
	uint32_t m120;
	cRZString m124;
	char p138[0x10];
	uint32_t m148;
	uint8_t m14C;
	uint32_t m150;
	char p154[0x48];
	float m19C[6];
	float m1B4[6];
	uint8_t m1CC;
	uint8_t m1CD;
	float m1D0;
	float m1D4;
	char p1D8[0x20];
	int32_t m1F8;
	int32_t m1FC;
	cIGZUnknown *m200;
	char p204[0x35];
	uint8_t m239;
	cISC4Occupant_004251A0 *m23C;
	cS3DVector3_004251A0 m240;
	cS3DVector3_004251A0 m24C;
	int32_t p258;
	cSC4Vec2List_004251A0 m25C;
	char p26C[0x20];
	int32_t m28C;
};
#pragma code_seg(".text$004251A0")
bool cSC4MySim_004251A0::Write(cIGZOStream_004251A0 &out)
{
	out.SetUint16(0x11);
	int32_t hasSim = mHasSim;
	out.SetUint8(hasSim);
	if (hasSim)
	{
		out.SetUint8(mB0);
		WriteObjectRef_004251A0(&out, mB8);
		out.SetUint32(mBC);
		out.SetUint32(mC0);
		WriteObjectRef_004251A0(&out, mD4);
		out.SetSint32(mDC);
		out.SetSint32(mE0);
		out.SetSint32(mE4);
		out.SetSint32(mE8);
		out.SetUint32(mF0);
		WriteVector3_004251A0(&out, mF4);
		out.SetUint8(m100);
		out.SetUint16(m104);
		out.SetUint8(m106);
		WriteBool_004251A0(&out, m107);
		out.SetGZStr(m108);
		out.SetUint8(m11C);
		out.SetUint8(m11D);
		out.SetUint32(m120);
		out.SetGZStr(m124);
		out.SetUint32(m148);
		WriteBool_004251A0(&out, m14C);
		out.SetUint32(m150);
		int i;
		for (i = 0; i < 3; i++)
			out.SetFloat32(mC4[i]);
		out.SetUint8(m1CC);
		out.SetFloat32(m1D0);
		for (i = 0; i < 6; i++)
			out.SetFloat32(m19C[i]);
		out.SetUint8(m1CD);
		out.SetFloat32(m1D4);
		for (i = 0; i < 6; i++)
			out.SetFloat32(m1B4[i]);
		WriteVector3_004251A0(&out, m240);
		WriteVector3_004251A0(&out, m24C);
		out.SetSint32(m1F8);
		out.SetSint32(m1FC);
		WriteObjectRef_004251A0(&out, m200);
		WriteList_004251A0(&out, m25C);
		cISC4Occupant_004251A0 *occ = m23C;
		bool alive = occ && !occ->IsDestroyed();
		WriteBool_004251A0(&out, alive);
		if (alive)
			WriteObjectRef_004251A0(&out, m23C);
		WriteBool_004251A0(&out, m239);
		out.SetSint32(m28C);
	}
	return cSC4Advisor_004251A0::Write(out);
}
// submitted: wave19-c; model claude-opus-5-5
