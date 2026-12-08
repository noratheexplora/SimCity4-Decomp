template <class T> inline const T &max121(const T &a, const T &b) { return a < b ? b : a; }
#pragma code_seg(".text$005BA010")
bool __cdecl F_005BA010(int unused, unsigned x, unsigned y)
{
    unsigned yh;
    {
        unsigned xh = x & 0xffff0000;
        yh = y & 0xffff0000;
        {
            return x == max121(xh, yh) + max121((x & 0xffff), x);
            x = y & 0xffff;
        }
    }
}
#pragma code_seg()
