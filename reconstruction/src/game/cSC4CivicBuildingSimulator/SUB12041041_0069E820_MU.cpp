//@@block 0069E820
#include <string>
struct __declspec(novtable) ZIS887_0069E820 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS887_0069E820 : public ZIS887_0069E820, public std::string {
public:
    ZRS887_0069E820() : std::string(std::allocator<char>()), refCount(0) {}
    ZRS887_0069E820 &operator=(const ZRS887_0069E820 &src) { std::string::operator=(src); return *this; }
    virtual ~ZRS887_0069E820() {}
    unsigned refCount;
};
struct IStream887_0069E820 {
    virtual void v0_0069E820(); virtual void v1_0069E820(); virtual void v2_0069E820(); virtual void v3(); virtual void v4();
    virtual bool R8(unsigned char*); virtual void v6_0069E820(); virtual bool R16(unsigned short*); virtual void v8_0069E820();
    virtual bool R32(unsigned*); virtual void v10_0069E820(); virtual void v11_0069E820(); virtual void v12_0069E820(); virtual void v13_0069E820(); virtual void v14_0069E820();
    virtual bool RStr(ZRS887_0069E820*); virtual void v16_0069E820(); virtual void v17_0069E820(); virtual bool Err();
};
struct IRel887_0069E820 { virtual void v0_0069E820(); virtual void v1_0069E820(); virtual void Release(); };
struct HIt887_0069E820 { void* node; void* table; };
struct HPair887_0069E820 { HIt887_0069E820 it; bool ok; };
struct HSet887_0069E820 {
    char pad[0x10]; unsigned n;
    __forceinline unsigned size() const { return n; }
    void resize(unsigned);
    HPair887_0069E820 insert_unique(const unsigned&);
    __forceinline HPair887_0069E820 insert(const unsigned& k) { resize(n + 1); return insert_unique(k); }
};
struct Cond887_0069E820 { unsigned char b; unsigned short w; ZRS887_0069E820 s; };
struct HMap887_0069E820 { char pad[0x14]; Cond887_0069E820& operator[](const unsigned&); };
bool SC4ReadGZSerializable887_0069E820(IStream887_0069E820*, unsigned, IRel887_0069E820**, int);
void ReadInt887_0069E820(IStream887_0069E820*, int*);
struct CivSim887_0069E820 {
    char pad[0xc];
    IRel887_0069E820* p0c;
    HSet887_0069E820 ids;
    HMap887_0069E820 conds;
    int f38;
    int f3c;
    bool Read(IStream887_0069E820* s);
};
#pragma code_seg(".text$0069E820")
bool CivSim887_0069E820::Read(IStream887_0069E820* s)
{
    unsigned short ver;
    s->R16(&ver);
    if (ver != 6)
        return false;
    unsigned count;
    unsigned key;
    s->R32(&count);
    while (count-- > 0)
    {
        s->R32(&key);
        ids.insert(key);
    }
    s->R32(&count);
    while (count-- > 0)
    {
        Cond887_0069E820 c;
        s->R32(&key);
        s->R8(&c.b);
        s->R16(&c.w);
        s->RStr(&c.s);
        conds[key] = c;
    }
    if (p0c)
    {
        IRel887_0069E820* p = p0c;
        p0c = 0;
        p->Release();
    }
    SC4ReadGZSerializable887_0069E820(s, 0x223e2b67, &p0c, 0);
    ReadInt887_0069E820(s, &f38);
    ReadInt887_0069E820(s, &f3c);
    return !s->Err();
}
#pragma code_seg()
// submitted: wave27-c; model claude-opus-5-5
