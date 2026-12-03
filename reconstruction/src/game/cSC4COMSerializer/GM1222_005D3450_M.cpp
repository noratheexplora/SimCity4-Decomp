//@@block 005D3450
#include <map>
struct gm1222_T20 { int a[5]; };
typedef std::map<int, gm1222_T20> gm1222_Map;
extern char PTR_PTR_00aa23d4[], PTR_FUN_00aa26b4[], PTR_FUN_00aa268c[];
struct gm1222_RZU { int vt; int rc; gm1222_RZU(); };
struct gm1222_B8 { int vt; __forceinline gm1222_B8() { vt = (int)PTR_PTR_00aa23d4; } };
struct gm1222_PreSer : gm1222_RZU, gm1222_B8 {
    __forceinline gm1222_PreSer()
    {
        int *w = (int *)this;
        w[0] = (int)PTR_FUN_00aa26b4;
        w[2] = (int)PTR_FUN_00aa268c;
    }
};
struct gm1222_Ser : gm1222_PreSer {
    char f0c;
    gm1222_Map m1;      // 0x10
    struct M2 {
        gm1222_Map m;   // 0x1c
        int f28, f2c;
        char f30, f31;
        int f34, f38, f3c;
        M2() : f28(0), f2c(0), f30(0), f31(0), f34(0), f38(0), f3c(0) {}
    } m2;
    int f40;
    void Init();
    gm1222_Ser();
};
#pragma code_seg(".text$005D3450")
gm1222_Ser::gm1222_Ser()
    : f0c(0), f40(0)
{
    Init();
}
#pragma code_seg()

