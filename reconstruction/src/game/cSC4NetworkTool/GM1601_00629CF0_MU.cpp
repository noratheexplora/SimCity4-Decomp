//@@block 00629CF0
#include <hash_set>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef std::hash_set<unsigned long> HSet_00629CF0;
struct NOcc_00629CF0 {
    V1 V1 virtual void Release();
    V16 V4
    virtual int V23();
    V1 V1
    virtual char V26();
};
struct Cell_00629CF0 {
    int f0, f4; char p8[0x49]; char f51; char p52[4]; char f56; char p57;
    float f58[4]; char p68[0x40]; int fa8[4]; int fb8;
};
struct Entry3_00629CF0 { int a; char b; int c; };
struct NT_00629CF0 {
    V64 V4 V4 V1
    virtual float V73_00629CF0(int);
    char p4[0x94];
    std::vector<Entry3_00629CF0> v98;
    HSet_00629CF0 a4;
    char pa8[0x364 - 0xa4 - sizeof(HSet_00629CF0)];
    int f364;
    Cell_00629CF0* GetCellInfo_00629CF0(unsigned);
    char GetNetworkOccupant_00629CF0(int, int, int, NOcc_00629CF0**);
    void Mark();
};
#pragma code_seg(".text$00629CF0")
void NT_00629CF0::Mark()
{
    for (HSet_00629CF0::iterator it = a4.begin(); it != a4.end(); ++it)
    {
        {
            unsigned key = *it;
            Cell_00629CF0* c = GetCellInfo_00629CF0(key);
            bool changed = false;
            {
                float* p = c->f58;
                int k = 4;
                int off;
                off = c->f56 ? 100000 : 0;
                do
                {
                    float v = V73_00629CF0(*(int*)(p + 0x14) + off);
                    if (v != *p)
                    {
                        changed = true;
                    }
                    *p = v;
                    ++p;
                }
                while (--k);
            }
            if (changed && c->fb8 < 0)
            {
                if (c->f51)
                {
                    NOcc_00629CF0* occ = 0;
                    int a_169 = c->f4;
                    NOcc_00629CF0** a_226 = &occ;
                    GetNetworkOccupant_00629CF0(c->f0, a_169, f364, a_226);
                    Entry3_00629CF0 en;
                    en.a = occ->V23();
                    en.b = occ->V26();
                    en.c = key;
                    c->fb8 = v98.size();
                                        v98.push_back(en);
                    if (occ)
                    {
                        occ->Release();
                    }
                }
            }
        }
    }
}
#pragma code_seg()

