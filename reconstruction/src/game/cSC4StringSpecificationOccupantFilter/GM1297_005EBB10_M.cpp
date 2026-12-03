//@@block 005EBB10
#include <string>
#include <vector>
struct Str5EB : std::string {
    int x;
    __forceinline Str5EB() : x(0) {}
    virtual ~Str5EB() {}
};
struct __declspec(novtable) I5EB { virtual void i0() = 0; };
struct B5EB { virtual void j0(); int m; __forceinline B5EB() { m = 0; } };
struct F5EB : I5EB, B5EB {
    struct Box { float f[6]; __forceinline Box() { f[0] = -3.40282347e+38f; f[1] = -3.40282347e+38f; f[2] = -3.40282347e+38f; f[3] = -3.40282347e+38f; f[4] = -3.40282347e+38f; f[5] = -3.40282347e+38f; } } bx;
    std::vector<int> z0, z1, z2;
    F5EB();
    virtual void i0();
    virtual void j0();
    void Build(Str5EB* s);
};
#pragma code_seg(".text$005EBB10")
F5EB::F5EB()
{
    Str5EB s;
    Build(&s);
}
#pragma code_seg()


