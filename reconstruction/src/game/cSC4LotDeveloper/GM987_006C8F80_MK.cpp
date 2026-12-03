//@@block 006C8F80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct Occ86 {
    virtual bool QueryInterface(unsigned, void**);
    virtual void AddRef();
    virtual void Release();
    V4 V4 V4 V1 V1
    virtual void S17(bool);
};
struct Unk86 { virtual bool QueryInterface(unsigned, void**); };

struct DIt86 {
    Occ86** cur;
    Occ86** first;
    Occ86** last;
    Occ86*** node;
    DIt86 operator+(int n) const;
};
__forceinline int DDiff86(const DIt86& a, const DIt86& b)
{
    return 32 * (a.node - b.node - 1) + (a.cur - a.first) + (b.last - b.cur);
}
struct ODeque86 {
    DIt86 start;
    DIt86 finish;
    Occ86*** map;
    int mapSize;
    void push_back_aux(Occ86* const& x);
    __forceinline DIt86 begin() const { return start; }
    __forceinline void push_back(Occ86* const& x)
    {
        if (finish.cur != finish.last - 1) {
            if (finish.cur) *finish.cur = x;
            ++finish.cur;
        } else {
            push_back_aux(x);
        }
    }
};
struct LotDev86 {
    char pad0[0x64];
    ODeque86 mDeque;
    DIt86 mIter;
    char pad1[0xa8 - 0x9c];
    bool mFlag;
    void DoOccupantInserted(Unk86* msg);
};

#pragma code_seg(".text$006C8F80")
void LotDev86::DoOccupantInserted(Unk86* msg)
{
    Occ86* occ = 0;
    if (msg->QueryInterface(0x87dda3a9, (void**)&occ)) {
        occ->AddRef();
        int idx = DDiff86(mIter, mDeque.begin());
        Occ86* tmp = occ;
        mDeque.push_back(tmp);
        occ->S17(mFlag);
        mIter = mDeque.begin() + idx;
    }
    if (occ) occ->Release();
}
#pragma code_seg()




