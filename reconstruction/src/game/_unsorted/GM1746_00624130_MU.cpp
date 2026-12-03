#include <vector>

struct E7E_007E65E0_00624130 { char pad[0x134]; std::vector<void*> v; void *Back_00624130(); };
struct E44_00442320_00624130 { char pad[0x30]; unsigned idx; char pad2[0x14]; std::vector<void*> v; void *Cur_00624130(); };
struct R624_00624130_00624130 { int a, b, c, d, e, f, g, h; };
struct E62_00624130_00624130 { char pad[0xd8]; std::vector<R624_00624130_00624130> v; int Last(); };

#pragma code_seg()
#pragma code_seg()
#pragma code_seg(".text$00624130")
int E62_00624130_00624130::Last()
{
    if (!v.empty())
        return v.back().b;
    return -1;
}
#pragma code_seg()
