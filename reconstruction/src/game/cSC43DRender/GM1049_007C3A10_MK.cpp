//@@block 007C3A10
struct P8_7C3 { unsigned a, b; };
__forceinline void Swap_7C3(P8_7C3 &x, P8_7C3 &y) { P8_7C3 t = x; x = y; y = t; }
#pragma code_seg(".text$007C3A10")
int F_007C3A10(P8_7C3 *arr, int lo, int hi)
{
    Swap_7C3(arr[lo], arr[(lo + hi) / 2]);
    P8_7C3 pivot = arr[lo];
    int last = lo;
    for (int i = lo + 1; i <= hi; i++) {
        if (arr[i].b < pivot.b) {
            ++last;
            Swap_7C3(arr[last], arr[i]);
        }
    }
    Swap_7C3(arr[lo], arr[last]);
    return last;
}
#pragma code_seg()




