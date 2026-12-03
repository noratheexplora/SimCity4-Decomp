//@@block 005CBD90
template <class T> struct W_prmw_005CBD90 { T v; W_prmw_005CBD90() {} W_prmw_005CBD90(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005CBD90 &operator=(T x) { v = x; return *this; } };
struct G125It_005CBD90_005CBD90 {
    W_prmw_005CBD90<char> state;
    bool mode;
    char pad[1];
    int * volatile b;
    int *e;
    int pad2;
    int count;
    int cur;
    long r;
    int step;
    char Next(int *out);
};
#pragma code_seg(".text$005CBD90")
char G125It_005CBD90_005CBD90::Next(int *out)
{
    int *c_276;
    int *c_357;
    int *c_255;
    int *c_141;
    if (state == 2)
    {
        return false;
    }
    else
    {
        if (0 == mode)
        {
            if (cur < (*(int * volatile*)&e) - b)
            {
                long i = cur;
                cur = i + 1;
                *out = b[i];
                return true;
            }
        }
        else
        {
            if (cur < count)
            {
                r = (step + r) % count;
                ++cur;
                {
                    c_276 = out;
                }
                *out = r;
                return true;
            }
        }
    }
    state = 2;
    return false;
}
#pragma code_seg()
