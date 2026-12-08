//@@block 0075D050
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct H8Cell { char p[15]; unsigned char f; char p2[16]; };
struct H8Ext { void SetIndexBuffer(void* p, int z); char CreateBuffer(); int Draw(int row, int a, int b); void Flush(); };
extern H8Cell* g_b4c8b4;
extern char g_b4c8d0[];
struct H8Lava {
    char p0[0x20]; int m20; char p24[0x38 - 0x24]; W_prmw<int> m38; char p3c[0x44 - 0x3c]; H8Cell* m44;
    char p48[0x74 - 0x48]; int m74; char p78[4]; int m7c, m80, m84, m88;
    void Draw(int unused, H8Ext* ext);
};
#pragma code_seg(".text$0075D050")
void H8Lava::Draw(int unused, H8Ext* ext)
{
    g_b4c8b4 = m44;
    ext->SetIndexBuffer(g_b4c8d0, 0);
    ext->CreateBuffer();
    for (int row = m80; row < m88; row++)
    {
        int col = m7c;
        {
            int start = -1;
            int cell = m38 * row + col;
            if (col <= m84)
            {
                int k = col + 1;
                do
                {
                    if ((*(H8Cell* volatile*)&m44)[cell].f > 0 || 0 < (*(H8Cell* volatile*)&m44)[m38 + cell].f)
                    {
                        if (start < 0)
                        {
                            start = k - 2;
                            if (start < 0)
                            {
                                start = 0;
                            }
                        }
                        k++;
                    }
                    else
                    {
                        if (start >= 0)
                        {
                            int e = k;
                            if (e > m20)
                            {
                                e = m20;
                            }
                            if (e > start)
                            {
                                ext->Draw(row, start, e);
                            }
                            start = -1;
                        }
                        k++;
                    }
                    col++;
                    cell++;
                }
                while (col <= m84);
                if (start >= 0)
                {
                    int e = col;
                    if (e > m74)
                    {
                        e = m74;
                    }
                    if (e > start)
                    {
                        ext->Draw(row, start, e);
                    }
                }
            }
        }
    }
    ext->Flush();
}
#pragma code_seg()



