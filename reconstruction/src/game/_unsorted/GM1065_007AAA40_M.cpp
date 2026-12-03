//@@block 007AAA40
struct E_7aa { int a, b, c; };
__forceinline bool Less_7aa(const E_7aa& p, const E_7aa& v)
{
    int d = (1 << p.c) + p.b - (1 << v.c) - v.b - v.a + p.a;
    return d < 0 || (d == 0 && p.a < v.a);
}
#pragma code_seg(".text$007AAA40")
void FUN_007aaa40(E_7aa* first, int hole, int top, E_7aa val)
{
    int parent = (hole - 1) / 2;
    while (hole > top && Less_7aa(first[parent], val)) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    first[hole] = val;
}
#pragma code_seg()




