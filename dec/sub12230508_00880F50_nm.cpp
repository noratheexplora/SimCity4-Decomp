// Lua script-binding thunk: reads 3 args from the Lua context, dispatches on the value type (two switches)
#include <string>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *s, uint32_t n);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *SetP(const cRZString *p) { std::string::operator=(*p); return this; }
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
struct d17Obj {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual bool Chk30(void *) = 0;  // 0x30
	virtual void s13() = 0;
	virtual int Get38() = 0;  // 0x38
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void F4c(int) = 0;  // 0x4c
	virtual void s20() = 0;
	virtual void S54(int,int) = 0;  // 0x54
	virtual void s22() = 0;
	virtual int Mode5c(int) = 0;  // 0x5c
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual double A4(int) = 0;  // 0xa4
	virtual int A8(int) = 0;  // 0xa8
	virtual void *Ac(int) = 0;  // 0xac
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void *Get_b8(void *) = 0;  // 0xb8
	virtual void s47() = 0;
	virtual void C0() = 0;  // 0xc0
	virtual void C4(double) = 0;  // 0xc4
	virtual void s50() = 0;
	virtual void Cc(void *) = 0;  // 0xcc
	virtual void s52() = 0;
	virtual void D4(void *) = 0;  // 0xd4
	virtual void D8(void *) = 0;  // 0xd8
	virtual void s55() = 0;
	virtual void s56() = 0;
	virtual void s57() = 0;
	virtual void E8(int) = 0;  // 0xe8
	virtual void s59() = 0;
	virtual void s60() = 0;
	virtual void s61() = 0;
	virtual void s62() = 0;
	virtual void s63() = 0;
	virtual void s64() = 0;
	virtual void s65() = 0;
	virtual void s66() = 0;
	virtual void s67() = 0;
	virtual void s68() = 0;
	virtual void s69() = 0;
	virtual void s70() = 0;
	virtual void s71() = 0;
	virtual void s72() = 0;
	virtual void s73() = 0;
	virtual void s74() = 0;
	virtual void s75() = 0;
	virtual void s76() = 0;
	virtual void s77() = 0;
	virtual void s78() = 0;
	virtual void s79() = 0;
	virtual void s80() = 0;
	virtual void s81() = 0;
	virtual void *Arg148(int) = 0;  // 0x148
};
struct d17Tgt {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void *T24(void *) = 0;  // 0x24
	virtual int T28(void *) = 0;  // 0x28
	virtual void s11() = 0;
	virtual bool T30(void *) = 0;  // 0x30
	virtual bool T34(void *) = 0;  // 0x34
	virtual void s14() = 0;
	virtual void T3c(void *, void *, bool) = 0;  // 0x3c
};

// script value (ctor 0x009166D4, dtor 0x00915EB5)
struct cScriptVar
{
	char data[0xe];
	uint16_t type;
	int pad;
	cScriptVar();                       // 0x009166D4
	~cScriptVar();                      // 0x00915EB5
	void SetString(const cRZString &);  // 0x009166CF
	void SetInt(int);                   // 0x00916657
	void SetRef(int);                   // 0x0091663F
	void SetDouble(double);             // 0x009166AA
	const char *GetString();            // 0x0091559F
	double GetDouble();                 // 0x00915694
	int GetInt();                       // 0x009157A3
	void ToString(cRZString &out);      // 0x00917ADB
};
struct cRZStringT : public cRZString
{
	cRZStringT(const char *s);          // 0x00408480
	~cRZStringT();                      // 0x00414250
};
extern double kZero;                    // 0xA80990
extern void *kRegistryKey;              // 0xB12270

#pragma code_seg(".text$00880F50")
int __cdecl d17Thunk(char *ctx)
{
	d17Obj *o = *(d17Obj **)(ctx - 4);
	d17Tgt *t = (d17Tgt *)o->Get_b8(o->Arg148(1));
	void *key = o->Get_b8(o->Arg148(2));
	char *owner = (char *)o->Get_b8(o->Arg148(3));
	if (t->T30(key))
	{
		bool isGet = o->Get38() > 0;
		cScriptVar val;
		if (isGet)
		{
			switch (o->Mode5c(1))
			{
			case 4:
				val.SetString(cRZStringT((const char *)o->Ac(1)));
				break;
			case 1:
				val.SetInt(o->A8(1));
				break;
			case 3:
				val.SetDouble(o->A4(1));
				break;
			case 5:
			{
				int ref = 0;
				o->Cc(kRegistryKey);
				o->E8(1);
				void *g = o->Get_b8((void *)-1);
				if (g && t->T30(g) && t->T34(g))
					ref = t->T28(g);
				val.SetRef(ref);
				o->F4c(1);
				break;
			}
			case 0:
				val.SetRef(0);
				break;
			default:
				val.SetDouble(kZero);
				break;
			}
		}
		t->T3c(key, &val, isGet);
		if (!isGet)
		{
			uint32_t type = val.type;
			cRZString text;
			switch (type)
			{
			case 1:
				o->D4((void *)val.GetString());
				break;
			case 2: case 3: case 4: case 5: case 6: case 7: case 8:
			case 9: case 10: case 11: case 12: case 13: case 14:
				o->C4(val.GetDouble());
				break;
			case 16:
			{
				void *r = t->T24((void *)val.GetInt());
				if (r)
				{
					d17Obj *sub = (d17Obj *)(owner + 8);
					sub->D8(r);
					sub->E8(-10000);
					sub->S54((int)ctx, 1);
				}
				else
					o->C0();
				break;
			}
			default:
				val.ToString(text);
				o->Cc((void *)text.ToChar());
				break;
			}
		}
	}
	return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00880F50
