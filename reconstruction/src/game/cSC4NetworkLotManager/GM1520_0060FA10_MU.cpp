//@@block 0060FA10
#include <vector>
struct N_FA10_0060FA10 { N_FA10_0060FA10 *next; unsigned short val; };
struct HS_FA10_0060FA10
{
    int hash;
    std::vector<N_FA10_0060FA10 *> buckets;
    unsigned num;
    unsigned size() const { return num; }
    N_FA10_0060FA10 *begin()
    {
        for (unsigned i = 0; i < buckets.size(); ++i)
            if (buckets[i])
                return buckets[i];
        return 0;
    }
    unsigned erase(const unsigned short &k);
};
struct cSC4NetworkLotManager_FA10_0060FA10
{
    char pad[0x74];
    HS_FA10_0060FA10 updates;
    void UpdateRoadsInCell_0060FA10(int x, int z);
    void ProcessUpdateList();
};
#pragma code_seg(".text$0060FA10")
void cSC4NetworkLotManager_FA10_0060FA10::ProcessUpdateList()
{
    while (updates.size() != 0)
    {
        unsigned short key = updates.begin()->val;
        UpdateRoadsInCell_0060FA10(key >> 8, key & 0xff);
        updates.erase(key);
    }
}
#pragma code_seg()



