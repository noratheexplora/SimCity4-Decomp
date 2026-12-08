#include <hash_map>
#include <map>
#include <vector>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct App { char pad[0xc]; long n; };
extern App* gApp;
struct Curve { std::vector<float> v; int a, b, c, d; };
struct Pos { int x, y; };
struct PosHash { size_t operator()(const Pos& p) const { return p.x ^ p.y; } };
struct PosEq { bool operator()(const Pos& p, const Pos& q) const { return p.x == q.x && p.y == q.y; } };
struct NamedPos { std::string name; Pos pos; };
struct Entry { unsigned id; char pad[0xc]; };
struct EntryLess { bool operator()(const Entry& a, const Entry& b) const { return a.id < b.id; } };
struct IdMap { unsigned& operator[](const Entry& e); };
struct IA { virtual void a0(); int x; };
struct IB { virtual void b0(); };
struct Reg { V4 V1 virtual void Add(void* who, unsigned id); };
extern Reg* gReg;
typedef std::hash_multimap<std::string, int> NameMap;
typedef std::hash_map<Pos, int, PosHash, PosEq> PosMap;
struct Sim {
    char p0[4];
    NameMap names;
    char p1[0xd4 - 0x18];
    Curve src;
    std::vector<NamedPos> places;
    std::vector<Entry> entries;
    char p2[0xc20 - 0x108];
    Curve dst;
    float val;
    char p3[0xc6c - 0xc40];
    PosMap hits;
    IdMap ids;
    void Base();
    void Update();
};
struct Outer : IA, IB { char pad[0x94 - 0xc]; };
struct Full : Outer, Sim {};
#pragma code_seg(".text$005900A0")
void Sim::Update()
{
    Base();
    dst = src;
    const float* p = &dst.v[0];
    unsigned n = dst.v.size() - 1;
    float r;
    if (n == 0)
    {
        r = *p;
    }
    else
    {
        float x = (float)n * ((float)gApp->n * 0.25f);
        float t = x - 0.5f + 12582912.0f;
        unsigned i = *(int*)&t - 0x4b400000;
        long j = i + 1;
        if (x == (float)j)
            i = j;
        float f = x - (float)i;
        r = f > 0.0f ? (p[i + 1] - p[i]) * f + p[i] : p[i];
    }
    val = r;
    for (unsigned i = 0; i < places.size(); i++)
    {
        const NamedPos& np = places[i];
        std::pair<NameMap::iterator, NameMap::iterator> rg = names.equal_range(np.name);
        for (NameMap::iterator it = rg.first; it != rg.second; ++it)
            hits.insert(PosMap::value_type(np.pos, (*it).second));
    }
    for (unsigned a = 0; a < entries.size(); a++)
        ids[entries[a]] = a;
    Reg* reg = gReg;
    if (reg != 0)
    {
        for (unsigned a = 0; a < entries.size(); ++a)
        {
            reg->Add(static_cast<IB*>(static_cast<Full*>(this)), entries[a].id);
        }
    }
}
#pragma code_seg()


// submitted: wave12-a; model claude-opus-5-5
// improves: 005900A0
