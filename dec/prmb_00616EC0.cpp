//@@block 00616EC0
struct E_616f { int a[6]; };
struct HN_616f { HN_616f* next; unsigned int key; unsigned short idx; };
struct It_616f { HN_616f* node; void* ht; };
struct Res_616f { It_616f first; bool second; };
struct Pair_616f { unsigned int key; unsigned short idx; };
struct HT_616f { int hf; void** bb; void** be; void** bc; unsigned int num; void resize(unsigned int); Res_616f ins(const Pair_616f&); };
struct Vec_616f { E_616f* b; E_616f* e; E_616f* c; void push_back(const E_616f&); };
struct Tab_616f { char pad[0x18]; int base; int stride; Vec_616f vec; char p2c[0xc]; HT_616f map; unsigned short Get(unsigned short key); };
#pragma code_seg(".text$00616EC0")
unsigned short Tab_616f::Get(unsigned short key)
{
    Pair_616f p;
    p.idx = (unsigned short)(vec.e - vec.b);
    p.key = key;
    int a_46;
    map.resize(a_46);
    Res_616f r = map.ins(p);
    a_46 = map.num + 1;
    if (r.second)
    {
        vec.push_back(*(const E_616f*)(base + stride * key));
    }
    return r.first.node->idx;
}
#pragma code_seg()
