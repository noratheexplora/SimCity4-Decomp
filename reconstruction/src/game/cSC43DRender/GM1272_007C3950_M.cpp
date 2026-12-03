//@@block 007C3950
struct P8_7C39 { unsigned a, b; };
__forceinline void Swap_7C39(P8_7C39 &x, P8_7C39 &y) { P8_7C39 t = x; x = y; y = t; }
#pragma code_seg(".text$007C3950")
int F_007C3950(P8_7C39 *arr, int lo, int hi)
{
    Swap_7C39(arr[lo], arr[(lo + hi) / 2]);
    P8_7C39 pivot = arr[lo];
    int last = lo;
    for (int i = lo + 1; i <= hi; i++) {
        if (arr[i].b > pivot.b) {
            ++last;
            Swap_7C39(arr[last], arr[i]);
        }
    }
    Swap_7C39(arr[lo], arr[last]);
    return last;
}
#pragma code_seg()

