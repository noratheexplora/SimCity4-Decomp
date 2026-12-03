template<int N> struct Idx_6F7FF0_006F7FF0 {};
template<int N> struct Fill_6F7FF0_006F7FF0 : Fill_6F7FF0_006F7FF0<N-1> { virtual void f(Idx_6F7FF0_006F7FF0<N>) = 0; };
template<> struct Fill_6F7FF0_006F7FF0<0> { virtual void f(Idx_6F7FF0_006F7FF0<0>) = 0; };
struct Map_6F7FF0_006F7FF0 : Fill_6F7FF0_006F7FF0<5> { virtual unsigned short Get(int a, unsigned x, unsigned z) = 0; };
extern Map_6F7FF0_006F7FF0 *g_map_6F7FF0_006F7FF0; // 0xB43D9C
#pragma code_seg(".text$006F7FF0")
unsigned __stdcall Avg_6F7FF0_006F7FF0(int a, unsigned x, unsigned z, int n)
{
    Map_6F7FF0_006F7FF0 *m = g_map_6F7FF0_006F7FF0;
    unsigned sum = 0;
    unsigned xe = x + n;
    for (; x < xe; x++)
        for (unsigned j = z; j < z + n; j++)
            sum += m->Get(a, x, j);
    return sum / (n * n);
}
#pragma code_seg()
