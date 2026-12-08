// NM 0073FE70: clean rewrite (draft had swapped message ids ec1/ec4, r.b after new, volatile); AR member assign, float z, real cRZString temp, new Dn/new Ob; remains only h-1 in eax vs edx (3 lines)
#include <string>
typedef unsigned int uint32_t;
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
	cRZString(const char *src);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	virtual ~cRZString() {}
protected:
	uint32_t refCount;
};
#include <new>
struct Rc { virtual void d0(); virtual void AddRef(); virtual void Rel(); };
struct Sim : Rc { char p[0x34]; int w, h; char q[0x1c]; int s5c; };
struct Ar { void Resize(int); };
struct Mp { void Ins(int, float *); };
struct Rect { int a, b, c, d; Rect(int x0, int y0, int x1, int y1) : a(x0), b(y0), c(x1), d(y1) {} };
struct Dn { char p[0x24]; Dn(Rect *, int); };
struct Ob { char p[0x40]; Ob(unsigned); virtual void d0(); virtual void s1(); virtual void d2(); virtual void s3(); virtual void d4(); virtual void d5(); virtual void s6(unsigned); virtual void d7(); virtual void d8(); virtual void s9(int); };
struct Sv { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void s5(void *, unsigned); };
struct Sv2 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
  virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void s19(void *, int, cRZString *, int); };
struct Sv3 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
  virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void s22(); };
extern Sim *DAT_00b43cf4;
extern Sv *DAT_00b43ccc;
extern Sv2 *DAT_00b43d5c;
extern Sv3 *DAT_00b43cec;
Sv *__cdecl FUN_00602600();
struct ARS { Sim *p; ARS &operator=(Sim *n) { Sim *o = p; if (n != o) { if (n) n->AddRef(); p = n; if (o) o->Rel(); } return *this; }
  Sim *operator->() const { return p; } operator Sim *() const { return p; } };
struct O { int p0, p1; void *x8; char act; char c0[7]; ARS sim; Ar arr; char c1[0x1b]; char flag; char c2[3]; int cnt; Dn *dn; Mp mp; char c3[8]; Ob *ob;
  void F73d180(void *); bool FUN_0073fe70(); };
#pragma code_seg(".text$0073FE70")
bool O::FUN_0073fe70()
{
    if (!act)
    {
        sim = DAT_00b43cf4;
        if (!sim)
            return false;
        unsigned v = sim->s5c;
        arr.Resize(v);
        float z = 0.0f;
        mp.Ins(v, &z);
        if (!dn)
        {
            int w = sim->w;
            int h = sim->h;
            Rect r(0, 0, w - 1, h - 1);
            dn = new Dn(&r, 0);
        }
        flag = 0;
        cnt = 0;
        if (!ob)
        {
            ob = new Ob(0x49b9e600);
            ob->s1();
            ob->s3();
            ob->s9(1);
            ob->s6(0x4be3618b);
        }
        Sv *s = DAT_00b43ccc;
        if (s)
        {
            s->s5(&x8, 0x26d31ec1);
            s->s5(&x8, 0x26d31ec4);
            s->s5(&x8, 0x26d31ec5);
            s->s5(&x8, 0x89d3e9f3);
            s->s5(&x8, 0x99ef1142);
            s->s5(&x8, 0x99ef1143);
        }
        Sv2 *t = DAT_00b43d5c;
        if (t)
        {
            cRZString nm("cSTESurfaceWater");
            t->s19(&x8, 4, &nm, 2);
        }
        Sv *u = FUN_00602600();
        if (u)
            u->s5(&x8, 0xc0);
        F73d180((char *)(Sim *)sim + 0x40);
        DAT_00b43cec->s22();
        act = 1;
    }
    return true;
}
#pragma code_seg()
