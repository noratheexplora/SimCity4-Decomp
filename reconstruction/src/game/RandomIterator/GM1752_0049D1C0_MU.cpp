//@@block 0049D1C0
template <class T> struct W_prmw_0049D1C0 { T v; W_prmw_0049D1C0() {} W_prmw_0049D1C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0049D1C0 &operator=(T x) { v = x; return *this; } };
struct VecS_0049D1C0 {
    unsigned short* b;
    unsigned short* e;
    unsigned short* c;
    void FUN_00465710(int n, int* z);
};
extern short DAT_00a8f5f0_0049D1C0[];
int FUN_0049cbe0_0049D1C0(unsigned short* b, unsigned short* e);
long FUN_009efb9f_0049D1C0();
struct RI_0049D1C0 {
    char m0;
    W_prmw_0049D1C0<char> m1;
    char m2;
    int m4;
    int m8;
    int mc;
    int m10;
    W_prmw_0049D1C0<int> m14;
    VecS_0049D1C0 m18;
    int m24;
    int m28;
    int m2c;
    void FUN_0049d1c0(char shuffle);
};
#pragma code_seg(".text$0049D1C0")
void RI_0049D1C0::FUN_0049d1c0(char shuffle)
{
    int lim;
    int k;
    m14 = (m10 - m8 + 1) * (mc - m4 + 1);
    VecS_0049D1C0 *v;
    m0 = 1;
    m24 = 0;
    if (m1 == 0)
    {
        unsigned short *a_100;
        unsigned short* c_215 = m18.b;
        {
            unsigned short* c_38 = c_215;
            {
                int n = m14;
                v = &m18;
                if ((int)(m18.e - c_38) != n)
                {
                    {
                        int z = 0;
                        v->FUN_00465710(n, (&z));
                    }
                    m2 = 1;
                }
            }
        }
        if (m2 != 0)
        {
            k = 0;
            int lim2;
            int x = m4;
            lim2 = mc;
            {
                if (x <= lim2) do
                {
                    int y = m8;
                    int e = m10;
                    {
                        for (; y <= e; y++)
                        {
                            (v->b)[k] = (unsigned short)((unsigned short)(unsigned char)y | ((unsigned short)(unsigned char)x << 8));
                            k++;
                        }
                    }
                    x++;
                } while (x <= lim2);
            }
        }
        if (shuffle != 0)
        {
            {
                a_100 = v->b;
                FUN_0049cbe0_0049D1C0(a_100, m18.e);
            }
            return;
        }
    }
    else
    {
        unsigned i;
        {
            int n = m14;
            if (n < 0x1d)
            {
                i = 0;
            }
            else
            {
                if (n < 0x47)
                {
                    i = 10;
                }
                else
                {
                    if (n < 0x71)
                    {
                        i = 0x14;
                    }
                    else
                    {
                        if (n < 0x359)
                        {
                            i = 0x1e;
                        }
                        else
                        {
                            if (n < 0xcbb)
                            {
                                i = 0x28;
                            }
                            else
                            {
                                if (n < 0x2fc3)
                                {
                                    i = 0x32;
                                }
                                else
                                {
                                    if (n >= 0x1fd8c)
                                    {
                                        m14 = 0x1fd8c;
                                    }
                                    i = 0x3c;
                                }
                            }
                        }
                    }
                }
            }
        }
        while (DAT_00a8f5f0_0049D1C0[i] < m14 / 4)
        {
            i++;
        }
        while (m14 % DAT_00a8f5f0_0049D1C0[i] == 0 && i < 0x46)
        {
            i++;
        }
        m2c = DAT_00a8f5f0_0049D1C0[i];
        if (0 != shuffle)
        {
            m28 = FUN_009efb9f_0049D1C0() % m14;
        }
    }
}
#pragma code_seg()


