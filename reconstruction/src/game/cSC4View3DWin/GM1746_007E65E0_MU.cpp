#include <vector>

struct E7E_007E65E0_007E65E0 { char pad[0x134]; std::vector<void*> v; void *Back(); };
struct E44_00442320_007E65E0 { char pad[0x30]; unsigned idx; char pad2[0x14]; std::vector<void*> v; void *Cur_007E65E0(); };
struct R624_00624130_007E65E0 { int a, b, c, d, e, f, g, h; };
struct E62_00624130_007E65E0 { char pad[0xd8]; std::vector<R624_00624130_007E65E0> v; int Last(); };

#pragma code_seg(".text$007E65E0")
void *E7E_007E65E0_007E65E0::Back()
{
    if (!v.empty())
        return v.back();
    return 0;
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
