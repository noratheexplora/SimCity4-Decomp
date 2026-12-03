//@@block 005C1F20
extern char PTR_00aa1344_1257;
struct S1257_005C1F20 {
    void *vt; int a; int b; bool c;
    S1257_005C1F20(int x, bool y);
};
#pragma code_seg(".text$005C1F20")
S1257_005C1F20::S1257_005C1F20(int x, bool y)
{
    vt = &PTR_00aa1344_1257;
    a = x;
    b = 0;
    c = y;
}
#pragma code_seg()

