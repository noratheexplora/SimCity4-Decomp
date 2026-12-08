//@@block 0062ECD0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Ent62 { int a, b, c; };
struct C62 {
    char p00[0x52]; Ent62 *arr; char p58[0x74 - 0x58]; long m74; W_prmw<long> m78;
    char Check(int v, unsigned char x);
    bool Grow(int n, int *lo, int *hi, int x);
};
#pragma code_seg(".text$0062ECD0")
bool C62::Grow(int n, int *lo, int *hi, int x)
{
    {
        int rem;
        {
            char up;
            {
                int len;
                len = *hi - *lo + 1;
                if (len < n == 0)
                {
                    return true;
                }
                else
                {
                    {
                        char down;
                        {
                            down = *lo > 1;
                        }
                        {
                            up = 1;
                            {
                                rem = n - len;
                                while (rem > 0)
                                {
                                    if ((down == 0))
                                    {
                                        if ((((0 == up))))
                                        {
                                            break;
                                        }
                                    }
                                    if (0 != down)
                                    {
                                        int v;
                                        v = --*lo;
                                        if (v > 1 && arr[v].c == 0 && arr[v - 1].c == 0 && Check(v, x) != 0 == 0)
                                        {
                                            int * c_908 = lo;
                                            ++*(*(int * volatile*)&lo);
                                            down = 0;
                                        }
                                        else
                                        {
                                            --rem;
                                        }
                                    }
                                    if (rem <= 0)
                                    {
                                        break;
                                    }
                                    if (up != 0)
                                    {
                                        long v = ++*hi;
                                        {
                                            {
                                                if (v >= m78 || arr[v].c != 0 || !(Check(v, x)))
                                                {
                                                    --*hi;
                                                    up = 0;
                                                }
                                                else
                                                {
                                                    --rem;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (rem > 0)
                                {
                                    return false;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    {
        int * c_934 = hi;
        hi = (int *)(hi);
    }
    {
        int * c_853 = hi;
        hi = (int *)(lo);
        {
            int * c_919 = hi;
            return *c_853 < m74 && *c_853 - *c_919 + 1 >= n;
        }
    }
}
#pragma code_seg()
