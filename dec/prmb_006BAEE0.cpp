//@@block 006BAEE0
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Bits { W_prmw<int> pad; int w, h, c; uint** rows; void FUN_004422a0(int, int, char*); };
struct Rect { int x0, y0, x1, y1; };
void FUN_005e5620(void*);
__forceinline void SETB(uint* row, uint y) { uint* w_ = &row[y >> 5]; *w_ |= 1u << (y & 31); }
struct Cells {
    Rect r; int pad; int w, h, c; uint** rows;
    void FUN_006baee0(int all);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006BAEE0")
void Cells::FUN_006baee0(int all)
{
    Rect n;
    Bits m;
    int fill;
    uint **c_3;
    int offy, offx, x, nx, ny, i;
    uint j, y;
    uint oldw, k;
    uint** p;
    *W_addr(n.x0) = r.x0 - 1;
    *W_addr(n.y0) = r.y0 - 1;
    n.x1 = r.x1 + 1;
    n.y1 = r.y1 + 1;
    fill = 0;
    char fill_s1;
    int a_799 = n.y1 - n.y0 + 1;
    m.FUN_004422a0(n.x1 - n.x0 + 1, a_799, &fill_s1);
    x = r.x0;
    offx = x - n.x0;
    offy = r.y0 - n.y0;
    i = 0;
    nx = r.x1 - x;
    if (nx >= 0)
    {
        uint** volatile c_165 = *(uint** volatile*)&p;
        c_3 = *(uint** volatile*)&p;
        p = m.rows + offx + 1;
        do
        {
            j = 0;
            if (ny >= 0)
            {
                y = offy;
                do
                {
                    y++;
                    if (rows[i][j >> 5] & (1u << (j & 31)))
                    {
                        SETB(p[0], y);
                        SETB(p[-1], y - 1);
                        SETB(p[-2], y);
                        SETB(p[-1], y);
                        SETB(p[-1], j + offy + 1);
                        if (all == 1)
                        {
                            SETB(p[-2], y - 1);
                            SETB(p[-2], j + offy + 1);
                            SETB(p[0], y - 1);
                            SETB(p[0], j + offy + 1);
                        }
                    }
                    j++;
                }
                while ((int)j <= ny);
            }
            ny = r.y1 - r.y0;
            p++;
            ++i;
        }
        while (i <= nx);
    }
    *W_addr(r.x0) = n.x0;
    r.y0 = n.y0;
    r.x1 = n.x1;
    r.y1 = n.y1;
    oldw = w;
    {
        uint** old;
        old = rows;
        w = m.w;
        h = m.h;
        c = m.c;
        rows = m.rows;
        if (old)
        {
            for (k = 0; k < oldw; k++)
            {
                FUN_005e5620(old[k]);
            }
            FUN_005e5620(old);
        }
    }
}
#pragma code_seg()
