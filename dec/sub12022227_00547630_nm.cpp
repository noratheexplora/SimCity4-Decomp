#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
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
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
protected:
	uint32_t refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key547 { unsigned a, b, c; };
struct Rnd547 { unsigned FUN_00913a06(unsigned n); };
extern Rnd547 DAT_00b21d78;
extern float DAT_00b21cd0[];
extern unsigned DAT_00a9ae28[];
extern unsigned DAT_00a9ae38[];
struct Res547 { char pad[0x30]; int v; };
struct Mod547 { V16 V16 V4 V4 V4 virtual Res547* Find(Key547* k); };
struct Rep547 { V4 V1 virtual void Add(void* x); };
struct Sim547 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Rep547* GetRep(); };
extern Sim547* DAT_00b43cec;
struct Mode547 { V16 V4 V4 V1 V1 virtual int GetMode(); };
struct Sub4_547 { V4 V1 virtual char IsInit(); };
struct Sub20_547 { V1 V1 V1 virtual void Set(int); };
struct Self547 {
  V4 V1 virtual void* Make(const cIGZString& s, int f);
  V16 V4 V4 virtual void SetFlag(int f, int on);
  V64 V64 V4 V4 V4 V1 V1 V1 virtual Mod547* GetMod();
  Sub4_547 s4;
  char pad8[0x18];
  Sub20_547 s20;
  char pad24[0x24c];
  Mode547* m270;
  float m274;
  unsigned char m278;
  unsigned char m279;
  unsigned char m27a;
  char FUN_00547630();
  unsigned FUN_00546d20(unsigned id, void* p, int a, int b, int c, int d);
  char FUN_00510360(Key547* k);
  char FUN_005444f0();
};
#pragma code_seg(".text$00547630")
char Self547::FUN_00547630()
{
    char r_211 = 1;
    if (!(s4.IsInit()))
    {
        Key547 key;
        key.a = 0;
        key.b = 0;
        key.c = 0;
        switch (m270->GetMode())
        {
            case 5:
            for (m278 = 0; m278 < 3; m278++)
                if (m274 >= DAT_00b21cd0[m278])
                    break;
            if (m278 == 2)
            {
                FUN_00546d20(0xa9e3b6e2, &s4, -1, 0x40, 0, 0);
            }
            key.a = 0x29a5d1ec;
            key.b = 0x49a593e7;
            key.c = DAT_00a9ae28[m278];
            FUN_00510360(&key);
            break;
            case 1:
            {
                m27a = (unsigned char)DAT_00b21d78.FUN_00913a06(6);
                unsigned r2 = DAT_00b21d78.FUN_00913a06(3);
                key.a = 0x5ad0e817;
                key.b = 0xbadb57f1;
                key.c = DAT_00a9ae38[(unsigned char)(m27a * 3 + r2)];
                FUN_00510360(&key);
                break;
            }
        }
        Rep547* rep = DAT_00b43cec->GetRep();
        if (rep != 0)
        {
            cRZString name("riot_police_repulsor");
            rep->Add(Make(name, 0));
        }
        SetFlag(0x2000, 1);
        SetFlag(0x4000, 1);
        if (key.c)
        {
            Mod547* md = GetMod();
            Mod547* c_56 = md;
            if (c_56)
            {
                Res547* rs = md->Find(&key);
                if (rs)
                {
                    s20.Set(rs->v);
                }
            }
        }
        r_211 = FUN_005444f0();
    }
    return r_211;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
// improves: 00547630
// cleaner: real cRZString class (cIGZString + std::string) instead of the RZ547 hand model
