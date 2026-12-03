//@@block 00633F10
#include <hash_set>
struct H633_00633F10 { size_t operator()(unsigned long v) const { return v; } };
typedef std::hash_set<unsigned long, H633_00633F10> S633_00633F10;
#pragma code_seg(".text$00633F10")
void __cdecl CopySet633_00633F10(S633_00633F10 *dst, S633_00633F10 *src)
{
    for (S633_00633F10::iterator i = src->begin(); i != src->end(); ++i)
        dst->insert(*i);
}
#pragma code_seg()


