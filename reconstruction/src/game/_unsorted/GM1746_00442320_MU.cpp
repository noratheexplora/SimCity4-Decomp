#include <vector>

struct E7E_007E65E0_00442320 { char pad[0x134]; std::vector<void*> v; void *Back_00442320(); };
struct E44_00442320_00442320 { char pad[0x30]; unsigned idx; char pad2[0x14]; std::vector<void*> v; void *Cur(); };
struct R624_00624130_00442320 { int a, b, c, d, e, f, g, h; };
struct E62_00624130_00442320 { char pad[0xd8]; std::vector<R624_00624130_00442320> v; int Last(); };

#pragma code_seg()
#pragma code_seg(".text$00442320")
void *E44_00442320_00442320::Cur()
{
    if (idx < v.size())
        return v[idx];
    return 0;
}
#pragma code_seg()
#pragma code_seg()
