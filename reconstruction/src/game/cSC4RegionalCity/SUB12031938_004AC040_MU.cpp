//@@block 004AC040
void* __cdecl RZAlloc_004AC040(unsigned int n);          // 0x90cf54

struct RbNode_004AC040 { char color; RbNode_004AC040* parent; RbNode_004AC040* left; RbNode_004AC040* right; };
template <int NodeSize> struct RbMap_004AC040 {
    RbNode_004AC040* header;
    int count;
    int compare;
    __forceinline RbMap_004AC040() {
        header = 0;
        header = (RbNode_004AC040*)RZAlloc_004AC040(NodeSize);
        count = 0;
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
};

struct ListNode_004AC040 { ListNode_004AC040* next; ListNode_004AC040* prev; };
struct PoolListA_004AC040 {
    ListNode_004AC040* head;
    ListNode_004AC040* AllocNode_004AC040(int n, int u);          // 0x411b00
    __forceinline PoolListA_004AC040() {
        head = 0;
        ListNode_004AC040* n = AllocNode_004AC040(1, 0);
        n->next = n;
        n->prev = n;
        head = n;
    }
};
struct PoolListB_004AC040 {
    ListNode_004AC040* head;
    ListNode_004AC040* AllocNode_004AC040(int n, int u);          // 0x420fd0
    __forceinline PoolListB_004AC040() {
        head = 0;
        ListNode_004AC040* n = AllocNode_004AC040(1, 0);
        n->next = n;
        n->prev = n;
        head = n;
    }
};

struct StrAllocProxy_004AC040 { char* data; __forceinline StrAllocProxy_004AC040() : data(0) {} };
struct RZStringData_004AC040 {
    char* start; char* finish; StrAllocProxy_004AC040 end;
    __forceinline RZStringData_004AC040() : start(0), finish(0) {
        char* m = (char*)RZAlloc_004AC040(8);
        start = m;
        finish = m;
        end.data = m + 8;
        *m = 0;
    }
};
struct cRZString : RZStringData_004AC040 {
    int refCount;
    __forceinline cRZString() : refCount(0) {}
    virtual ~cRZString();
};

struct CityStats_004AC040 {
    double a, b, c, d, e;
    __forceinline CityStats_004AC040() : a(0.0), b(0.0), c(0.0), d(0.0), e(0.0) {}
};
struct StatsEntry_004AC040 {
    int key;
    CityStats_004AC040 stats_004AC040;
    __forceinline StatsEntry_004AC040(int k, const CityStats_004AC040& s) : key(k), stats_004AC040(s) {}
};
struct InsertResult_004AC040 { void* it; bool inserted; };
struct StatsMap_004AC040 : RbMap_004AC040<0x40> {
    InsertResult_004AC040* insert(InsertResult_004AC040* out, const StatsEntry_004AC040& v);   // 0x4a85a0
};

struct cIGZSerializable_004AC040 { virtual void s0_004AC040(); virtual void s1(); virtual void s2();
    __forceinline cIGZSerializable_004AC040() {} };
struct cIGZUnknown2_004AC040 { virtual void u0_004AC040(); virtual void u1_004AC040(); virtual void u2_004AC040();
    __forceinline cIGZUnknown2_004AC040() {} };
struct cISC4RegionalCity_004AC040 { virtual void r0_004AC040(); virtual void r1_004AC040(); virtual void r2_004AC040(); };

extern char* gAppData_004AC040;                          // 0xb43cd8

struct cSC4RegionalCity_004AC040 : cISC4RegionalCity_004AC040, cIGZSerializable_004AC040, cIGZUnknown2_004AC040 {
    bool loaded;                // 0x0c
    int x10, x14, x18;
    int sizeX_004AC040, sizeZ_004AC040;           // 0x1c, 0x20
    int x24, x28, x2c_004AC040;
    float scale_004AC040;                // 0x30
    bool established_004AC040;           // 0x34
    int difficulty;             // 0x38
    RbMap_004AC040<0x18> mapA;           // 0x3c
    RbMap_004AC040<0x18> mapB;           // 0x48
    RbMap_004AC040<0x18> mapC;           // 0x54
    float rates[12];            // 0x60
    PoolListA_004AC040 occupants;        // 0x90
    int x94, x98, x9c_004AC040;
    bool xa0_004AC040;
    int xa4_004AC040, xa8_004AC040, xac_004AC040, xb0_004AC040, xb4_004AC040, xb8_004AC040;
    cRZString name;             // 0xbc
    cRZString mayor;            // 0xd0
    cRZString file;             // 0xe4
    cRZString s4;               // 0xf8
    cRZString s5;               // 0x10c
    cRZString s6;               // 0x120
    cRZString s7;               // 0x134
    int x148, x14c_004AC040, x150;
    cRZString s8;               // 0x154
    bool x168_004AC040;
    int x16c_004AC040;
    double x170_004AC040;
    double x178_004AC040;
    StatsMap_004AC040 stats_004AC040;             // 0x180
    PoolListB_004AC040 listB;            // 0x18c
    PoolListB_004AC040 listC;            // 0x190
    RbMap_004AC040<0x20> mapE;           // 0x194
    cSC4RegionalCity_004AC040();
};

#pragma code_seg(".text$004AC040")
cSC4RegionalCity_004AC040::cSC4RegionalCity_004AC040()
    : loaded(false), x10(0), x14(0), x18(0), sizeX_004AC040(1), sizeZ_004AC040(1), x24(0), x28(0), x2c_004AC040(0),
      scale_004AC040(0.5f), established_004AC040(false),
      x94(0), x98(0), x9c_004AC040(0), xa0_004AC040(false), xa4_004AC040(0), xa8_004AC040(0), xac_004AC040(0), xb0_004AC040(0), xb4_004AC040(0), xb8_004AC040(0),
      x148(0), x14c_004AC040(0), x150(0),
      x168_004AC040(false), x16c_004AC040(-1), x170_004AC040(0.0), x178_004AC040(0.0)
{
    for (int i = 0; i < 12; i++)
        rates[i] = 7.0f;
    InsertResult_004AC040 r;
    stats_004AC040.insert(&r, StatsEntry_004AC040(2, CityStats_004AC040()));
    stats_004AC040.insert(&r, StatsEntry_004AC040(1, CityStats_004AC040()));
    stats_004AC040.insert(&r, StatsEntry_004AC040(3, CityStats_004AC040()));
    difficulty = *(int*)(gAppData_004AC040 + 0x46c);
}
#pragma code_seg()
// submitted: wave19-c; model claude-opus-5-5
