//@@block 005A9D80
struct VA_9D80_005A9D80 { int a, b, c; VA_9D80_005A9D80 &operator=(const VA_9D80_005A9D80 &); };
struct VB_9D80_005A9D80 { int a, b, c; VB_9D80_005A9D80 &operator=(const VB_9D80_005A9D80 &); };
struct E_9D80_005A9D80
{
    virtual ~E_9D80_005A9D80();
    int m4, m8, mc, m10;
    VA_9D80_005A9D80 v14;
    int m20, m24, m28;
    VB_9D80_005A9D80 v2c;
    int m38, m3c;
};

#pragma code_seg(".text$005A9D80")
E_9D80_005A9D80 *__cdecl Copy_005a9d80_005A9D80(E_9D80_005A9D80 *first, E_9D80_005A9D80 *last, E_9D80_005A9D80 *result)
{
    for (int n = last - first; n > 0; --n)
    {
        *result = *first;
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg()



