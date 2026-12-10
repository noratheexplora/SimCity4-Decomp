//@@block 00616EC0
struct E_616f_00616EC0 { int a[6]; };
struct HN_616f_00616EC0 { HN_616f_00616EC0* next; unsigned int key; unsigned short idx; };
struct It_616f_00616EC0 { HN_616f_00616EC0* node; void* ht; };
struct Res_616f_00616EC0 { It_616f_00616EC0 first; bool second; };
struct Pair_616f_00616EC0 { unsigned int key; unsigned short idx; };
struct HT_616f_00616EC0 { int hf; void** bb; void** be; void** bc; unsigned int num; void resize(unsigned int); Res_616f_00616EC0 ins_00616EC0(const Pair_616f_00616EC0&); __forceinline Res_616f_00616EC0 insert(const Pair_616f_00616EC0& p) { resize(num + 1); return ins_00616EC0(p); } };
struct Vec_616f_00616EC0 { E_616f_00616EC0* b; E_616f_00616EC0* e; E_616f_00616EC0* c; void push_back(const E_616f_00616EC0&); unsigned size() const { return e - b; } };
struct Tab_616f_00616EC0 { char pad[0x18]; int base; int stride; Vec_616f_00616EC0 vec; char p2c[0xc]; HT_616f_00616EC0 map; unsigned short Get(unsigned short key); };
#pragma code_seg(".text$00616EC0")
unsigned short Tab_616f_00616EC0::Get(unsigned short key)
{
    Pair_616f_00616EC0 p;
    p.key = key;
    p.idx = (unsigned short)vec.size();
    Res_616f_00616EC0 r = map.insert(p);
    if (r.second)
    {
        vec.push_back(*(const E_616f_00616EC0*)(base + stride * key));
    }
    return r.first.node->idx;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
