//@@block 00446420
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <hash_set>
struct N_Occ_00446420 { V16 V16 virtual bool HasFlag(int); };
struct N_Hash_00446420 { unsigned operator()(N_Occ_00446420 *p) const { return (unsigned)p; } };
typedef std::hash_set<N_Occ_00446420 *, N_Hash_00446420> N_HT_00446420;
struct N_Coord_00446420 {
    char pad[0x28]; int f28, f2c, f30, f34, f38, f3c; char pad2[0x54 - 0x40]; bool f54;
    bool ShouldAnimate_00446420(N_Occ_00446420*);
    void AddToTickManager_00446420(N_Occ_00446420*, bool);
    void UpdateAnimatableOccupants(N_HT_00446420* ht, int x, int z);
};
#pragma code_seg(".text$00446420")
void N_Coord_00446420::UpdateAnimatableOccupants(N_HT_00446420* ht, int x, int z)
{
    for (N_HT_00446420::iterator it = ht->begin(); it != ht->end(); ++it)
    {
        N_Occ_00446420* o = *it;
        bool a = f54 && f28 >= f2c && x >= f30 && z >= f34 && x <= f38 && z <= f3c && ShouldAnimate_00446420(o);
        if (a != o->HasFlag(0x20))
            AddToTickManager_00446420(o, a);
    }
}
#pragma code_seg()


