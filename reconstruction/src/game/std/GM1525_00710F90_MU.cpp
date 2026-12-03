//@@block 00710F90
struct Node_710F90_00710F90 { Node_710F90_00710F90 *next; unsigned short key; };
struct HT_710F90_00710F90 { int hash; Node_710F90_00710F90 **b; Node_710F90_00710F90 **e; int n;
    unsigned bucket_count() const { return e - b; } };
struct It_710F90_00710F90 {
    Node_710F90_00710F90 *cur;
    HT_710F90_00710F90 *ht;
    Node_710F90_00710F90 *skip()
    {
        unsigned bucket = cur->key % ht->bucket_count();
        unsigned sz = ht->bucket_count();
        Node_710F90_00710F90 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    It_710F90_00710F90 &operator++()
    {
        Node_710F90_00710F90 *n = cur->next;
        cur = (n ? n : skip());
        return *this;
    }
};
struct Tag_710F90_00710F90 {};
#pragma code_seg(".text$00710F90")
void __cdecl advance_710F90_00710F90(It_710F90_00710F90 &it, int n, const Tag_710F90_00710F90 &)
{
    while (n--)
        ++it;
}
#pragma code_seg()



