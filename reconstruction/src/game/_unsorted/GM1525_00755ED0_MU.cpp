//@@block 00755ED0
#include <vector>
extern std::vector<bool> DAT_00b4c7ec_00755ED0;
struct G168_00755ED0_00755ED0 {
    void F(int a, int b);
};
#pragma code_seg(".text$00755ED0")
void G168_00755ED0_00755ED0::F(int a, int b)
{
    for (; a <= b; a++)
        DAT_00b4c7ec_00755ED0[a] = true;
}
#pragma code_seg()



