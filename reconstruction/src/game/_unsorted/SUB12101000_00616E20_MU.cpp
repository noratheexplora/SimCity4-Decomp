//@@block 00616E20
struct E_616e_00616E20 { int a[5]; };
struct HN_616e_00616E20 { HN_616e_00616E20* next; unsigned int key; unsigned short idx; };
struct It_616e_00616E20 { HN_616e_00616E20* node; void* ht; };
struct Res_616e_00616E20 { It_616e_00616E20 first; bool second; };
struct Pair_616e_00616E20 { unsigned int key; unsigned short idx; };
struct HT_616e_00616E20 { int hf; void** bb; void** be; void** bc; unsigned int num; void resize(unsigned int); Res_616e_00616E20 ins_00616E20(const Pair_616e_00616E20&); __forceinline Res_616e_00616E20 insert(const Pair_616e_00616E20& p) { resize(num + 1); return ins_00616E20(p); } };
struct Vec_616e_00616E20 { E_616e_00616E20* b; E_616e_00616E20* e; E_616e_00616E20* c; void push_back(const E_616e_00616E20&); unsigned size() const { return e - b; } };
struct Tab_616e_00616E20 { char pad[0x18]; int base; int stride; Vec_616e_00616E20 vec; char p2c[0xc]; HT_616e_00616E20 map; unsigned short Get(unsigned short key); };
#pragma code_seg(".text$00616E20")
unsigned short Tab_616e_00616E20::Get(unsigned short key)
{
    Pair_616e_00616E20 p;
    p.key = key;
    p.idx = (unsigned short)vec.size();
    Res_616e_00616E20 r = map.insert(p);
    if (r.second)
    {
        vec.push_back(*(const E_616e_00616E20*)(base + stride * key));
    }
    return r.first.node->idx;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
