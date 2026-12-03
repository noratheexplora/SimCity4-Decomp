#include <vector>
#include <string>
struct A_00676380_00676380 { virtual void a0_00676380(); std::vector<int> pos; int pad; std::string str; char pad2[0x54 - 0x14 - sizeof(std::string)]; };
struct B_00676380_00676380 { virtual void Pop() = 0; };
struct D_00676380_00676380 : A_00676380_00676380, B_00676380_00676380 {
    void Pop();
};
#pragma code_seg(".text$00676380")
void D_00676380_00676380::Pop()
{
    str.erase(pos.back());
    pos.pop_back();
}
#pragma code_seg()
