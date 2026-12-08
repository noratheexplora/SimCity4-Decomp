//@@block 00616E20
struct E_616e { int a[5]; };
struct HN_616e { HN_616e* next; unsigned int key; unsigned short idx; };
struct It_616e { HN_616e* node; void* ht; };
struct Res_616e { It_616e first; bool second; };
struct Pair_616e { unsigned int key; unsigned short idx; };
struct HT_616e { int hf; void** bb; void** be; void** bc; unsigned int num; void resize(unsigned int); Res_616e ins(const Pair_616e&); };
struct Vec_616e { E_616e* b; E_616e* e; E_616e* c; void push_back(const E_616e&); };
struct Tab_616e { char pad[0x18]; int base; int stride; Vec_616e vec; char p2c[0xc]; HT_616e map; unsigned short Get(unsigned short key); };
#pragma code_seg(".text$00616E20")
unsigned short Tab_616e::Get(unsigned short key)
{
    Pair_616e p;
    p.idx = (unsigned short)(vec.e - vec.b);
    p.key = key;
    int a_46;
    map.resize(a_46);
    Res_616e r = map.ins(p);
    a_46 = map.num + 1;
    if (r.second)
    {
        vec.push_back(*(const E_616e*)(base + stride * key));
    }
    return r.first.node->idx;
}
#pragma code_seg()
