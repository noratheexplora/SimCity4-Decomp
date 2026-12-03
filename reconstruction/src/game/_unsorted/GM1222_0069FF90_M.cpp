//@@block 0069FF90
#include <vector>
extern char PTR_FUN_00ab0dc8[], PTR_FUN_00ab0db8[], PTR_FUN_00ab0d9c[], PTR_FUN_00ab0d84[];
struct gm1222_E16 { std::vector<int> v; int x; };
struct gm1222_Obj69 {
    void *vt0, *vt1, *vt2, *vt3;
    char p10[0x20];
    std::vector<int> v30;   // 0x30
    char p3c[0x34];
    std::vector<int> v70;   // 0x70
    char p7c[0x60];
    gm1222_E16 edc;         // 0xdc
    gm1222_E16 a[3];        // 0xec
    gm1222_E16 b[3];        // 0x11c
    gm1222_E16 e14c;        // 0x14c
    gm1222_E16 e15c;        // 0x15c
    ~gm1222_Obj69();
};
#pragma code_seg(".text$0069FF90")
gm1222_Obj69::~gm1222_Obj69()
{
    vt0 = PTR_FUN_00ab0dc8;
    vt1 = PTR_FUN_00ab0db8;
    vt2 = PTR_FUN_00ab0d9c;
    vt3 = PTR_FUN_00ab0d84;
}
#pragma code_seg()




