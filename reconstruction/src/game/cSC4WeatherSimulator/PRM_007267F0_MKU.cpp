//@@block 007267F0
struct E7_007267F0 { int k; float a, b; };
__forceinline bool Less7_007267F0(const E7_007267F0& x, const E7_007267F0& y)
{
	if (x.k < y.k) return true;
	if (y.k < x.k) return false;
	if (x.a < y.a) return true;
	if (y.a < x.a) return false;
	return x.b < y.b;
}
#pragma code_seg(".text$007267F0")
void FUN_007267f0_007267F0(E7_007267F0* first, int hole, int top, E7_007267F0 val)
{
    int parent = (hole - 1) / 2;
    while (hole > top && Less7_007267F0(first[parent], val))
    {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) / 2;
    }
    first[hole] = val;
}
#pragma code_seg()
