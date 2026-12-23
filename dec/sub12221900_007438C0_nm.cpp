template <class T> __forceinline const T& Max11(const T& a, const T& b) { return a < b ? b : a; }
template <class T> __forceinline const T& Min11(const T& a, const T& b) { return b < a ? b : a; }
#pragma code_seg(".text$007438C0")
unsigned char GetEdgeSharedWithNeighboringCity(int* a, int* b, int* o1, int* o2)
{
    int x = a[0];
    if (b[2]==x)
    {
        o2[0] = x;
        o1[0] = x;
        o1[1] = Max11(b[1], a[1]);
        o2[1] = Min11(a[3], b[3]);
        return true;
    }
    x=a[2];
    if (b[0]==x)
    {
        o2[0] = x;
        o1[0] = x;
        o1[1] = Max11(b[1], a[1]);
        o2[1] = Min11(a[3], b[3]);
        return true;
    }
    {
        int y=a[1];
        if (b[3]==y)
        {
            o2[1] = y;
            o1[1] = y;
            o1[0] = Max11(a[0], b[0]);
            o2[0] = Min11(b[2], a[2]);
            return true;
        }
        if (b[1]==y)
        {
            o2[1] = y;
            o1[1] = y;
            o1[0] = Max11(a[0], b[0]);
            o2[0] = Min11(b[2], a[2]);
            return true;
        }
        y=a[3];
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 007438C0
