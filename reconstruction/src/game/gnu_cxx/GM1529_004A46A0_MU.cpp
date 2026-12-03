//@@block 004A46A0
#include <vector>
struct Pt4A_004A46A0 { int x, y; };
struct Nd4A_004A46A0 { Nd4A_004A46A0* next; Pt4A_004A46A0 k; };
struct H4A_004A46A0 { unsigned operator()(const Pt4A_004A46A0& k) const { return ((k.x & 0xf) << 4) | (k.y & 0xf); } };
struct HT4A_004A46A0 {
    H4A_004A46A0 hf; std::vector<void*> bk;
    unsigned bkt_num_key_004A46A0(const Pt4A_004A46A0& k) const { return hf(k) % bk.size(); }
    Nd4A_004A46A0* Find(const Pt4A_004A46A0& k);
};
#pragma code_seg(".text$004A46A0")
Nd4A_004A46A0* HT4A_004A46A0::Find(const Pt4A_004A46A0& k)
{
    unsigned n = bkt_num_key_004A46A0(k);
    Nd4A_004A46A0* first;
    for (first = (Nd4A_004A46A0*)bk[n]; first && !(first->k.x == k.x && first->k.y == k.y); first = first->next) {}
    return first;
}
#pragma code_seg()

