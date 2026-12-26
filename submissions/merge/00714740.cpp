#include <string.h>
#include <vector>
typedef unsigned int u32_0070DE70;
#define V4_0070DE70(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_0070DE70(n) V4_0070DE70(n##a) V4_0070DE70(n##b) V4_0070DE70(n##c) V4_0070DE70(n##d)
struct SubF_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual int Kind();
  V16_0070DE70(a) V16_0070DE70(b) V16_0070DE70(c) V16_0070DE70(d) V16_0070DE70(e) V4_0070DE70(g) V4_0070DE70(h) virtual void p92_0070DE70(); virtual void p93_0070DE70(); virtual void p94_0070DE70(); virtual void p95_0070DE70(); virtual void p96_0070DE70(); virtual void p97_0070DE70();
  virtual void Set188(unsigned short *v, int n); virtual unsigned short *A18c(); virtual void p100_0070DE70(); virtual void p101_0070DE70(); virtual void Set198(u32_0070DE70 *v, int n); virtual u32_0070DE70 *A19c(); };
struct Item_0070DE70 { virtual void p0_0070DE70(); virtual void AddRef(); virtual void Release(); virtual void p3_0070DE70(); virtual void SetID(u32_0070DE70); virtual SubF_0070DE70 *Sub(); Item_0070DE70 *Init(int); };
struct Holder_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual void p3_0070DE70(); virtual void p4_0070DE70(); virtual void p5_0070DE70(); virtual void p6_0070DE70(); virtual void p7_0070DE70(); virtual void p8_0070DE70(); virtual Item_0070DE70 *Get(u32_0070DE70 id);
  virtual void p10_0070DE70(); virtual void p11_0070DE70(); virtual void p12_0070DE70(); virtual void p13_0070DE70(); virtual void p14_0070DE70(); virtual void Add(Item_0070DE70 *, int); };
void *__cdecl Alloc_005fd840_0070DE70(unsigned);
#pragma code_seg(".text$0070DE70")
static void __declspec(noinline) SetVal(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    Item_0070DE70 *it = h->Get(0x8a0b4100);
    if (it == 0) {
        void *mem = Alloc_005fd840_0070DE70(0x1c);
        if (mem) it = ((Item_0070DE70 *)mem)->Init(0); else it = 0;
        it->AddRef();
        SubF_0070DE70 *s0 = it->Sub();
        unsigned short init[12];
        memset(init, 0, sizeof(init));
        s0->Set188(init, 12);
        it->SetID(0x8a0b4100);
        h->Add(it, 0);
        it->Release();
    }
    SubF_0070DE70 *s = it->Sub();
    if (s->Kind() == 0x8004) {
        unsigned short *a = s->A18c();
        if (val < 0xffff) { a[idx] = (unsigned short)val; return; }
        u32_0070DE70 b[12];
        for (int i = 0; i < 12; i++) b[i] = a[i];
        s->Set198(b, 12);
    }
    s->A19c()[idx] = val;
}
#pragma code_seg()
#pragma code_seg(".text$0070DF70")
void __stdcall F0070DF70_0070DE70(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    SetVal(h, idx, val);
}
#pragma code_seg()
void RZSTLFree(void *);
template <class T> class cGameVector : public std::vector<T>
{
public:
	// The resize of the game's vector, value by const reference, as in the matched 0x00721990 of this class.
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
bool __cdecl GetPropertyValues(Holder_0070DE70 *holder, unsigned int id, cGameVector<unsigned int> &out);
void __cdecl SetPropertyValues(Holder_0070DE70 *holder, unsigned int id, const cGameVector<unsigned int> &in);
struct SC4RectI { int x0, z0, x1, z1; };
struct cISC4Lot { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *AsPropertyHolder();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void GetBoundingRect(SC4RectI &r); };
struct cISC4LotManager { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual cISC4Lot *GetLot(int x, int z, bool b); };
extern cISC4LotManager *gLotManager;
struct cISC4NeighborConnection { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *AsPropertyHolder(); };
// row of the flag grid (one border cell), as in the integrated 0x00713AB0
struct TripFlagRow { unsigned char *row; unsigned char *end; unsigned char *cap; };
class cSC4TrafficSimulator {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual unsigned int GetMaxTripCapacity(Holder_0070DE70 *holder, unsigned int type);
    char pad4[0x4c - 4];
    TripFlagRow *mTripFlags;
    char pad50[0x18c - 0x50];
    SC4RectI mCityRect;
    char pad19c[0x1b0 - 0x19c];
    int mConnectionCounts[3];
    Holder_0070DE70 *GetNeighborPoolPropertyHolder(int type, int x, int z);
    cISC4NeighborConnection *GetNeighborConnection(int type, int x, int z);
    unsigned int GetUsedTripCapacity(Holder_0070DE70 *holder, unsigned int type);
    void ApplyTrafficToDestination(unsigned int count, short x, short z, unsigned char network, unsigned char tripType);
};
#pragma code_seg(".text$00714740")
void cSC4TrafficSimulator::ApplyTrafficToDestination(unsigned int count, short x, short z, unsigned char network, unsigned char tripType)
{
    Holder_0070DE70 *dest;
    Holder_0070DE70 *conn = 0;
    SC4RectI r;
    int ix = x;
    int iz = z;
    if (ix < mCityRect.x0 || iz < mCityRect.z0 || ix > mCityRect.x1 || iz > mCityRect.z1) {
        dest = GetNeighborPoolPropertyHolder(network, ix, iz);
        cISC4NeighborConnection *nc = GetNeighborConnection(network, ix, z);
        if (nc) {
            conn = nc->AsPropertyHolder();
            if (tripType < 3) {
                cGameVector<unsigned int> volumes;
                if (!GetPropertyValues(conn, 0xaa9ea81a + tripType, volumes)) {
                    volumes.resize(9, 0);
                }
                volumes[network] += count;
                SetPropertyValues(conn, 0xaa9ea81a + tripType, volumes);
            }
        }
        r.x0 = ix;
        r.z0 = z;
        r.x1 = ix;
        r.z1 = z;
    } else {
        cISC4Lot *lot = gLotManager->GetLot(ix, iz, false);
        if (!lot)
            return;
        dest = lot->AsPropertyHolder();
        lot->GetBoundingRect(r);
    }
    if (!dest)
        return;
    unsigned int type = tripType;
    unsigned int maximum = GetMaxTripCapacity(dest, type);
    unsigned int used = GetUsedTripCapacity(dest, type) + count;
    SetVal(dest, type + 4, used);
    if (conn)
        SetVal(conn, type + 4, used);
    if (used < maximum)
        return;
    int bit = 1 << type;
    for (int i = r.x0; i <= r.x1; i++)
        for (int j = r.z0; j <= r.z1; j++)
            mTripFlags[i + 1].row[j + 1] &= ~bit;
    mConnectionCounts[type]--;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714740
