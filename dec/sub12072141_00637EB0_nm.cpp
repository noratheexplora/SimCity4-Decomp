//@@block 00637EB0
extern "C" unsigned abs(int);
#pragma intrinsic(abs)
__forceinline const unsigned &Min797(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct PF { char p0[0x2b5]; W_prmw<char> mode;
    void Fix(int *a, int *b, int *p3, int *p4, int *p5, int *p6, int *p7, int *p8, char p9, int p10, int p11);
};
#pragma code_seg(".text$00637EB0")
void PF::Fix(int *a, int *b, int *p3, int *p4, int *p5, int *p6, int *p7, int *p8, char p9, int p10, int p11)
{
    int *c_81;
    {
        int bx;
        int d;
        bx = b[0];
        {
            int * c_84 = *(int * *)&a;
            int ax = c_84[0];
            int * c_69 = b;
            {
                int by = c_69[1];
                {
                    long ay = c_84[1];
                    int dx = abs(bx - ax);
                    {
                        unsigned dy = abs((by - ay));
                        if (!(dx != 1 || dy < 3))
                        {
                            dx = 0;
                            int * c_234 = b;
                            c_234[0] = ax;
                        }
                        else
                        {
                            if (dy == 1 && 3 <= dx)
                            {
                                b[1] = ay;
                                dy = 0;
                            }
                            else
                            {
                                if (dx == dy + 2 && dy > 0)
                                {
                                    b[0] = bx + (bx <= ax ? 1 : -1);
                                    dx = dy + 1;
                                }
                                else
                                {
                                    if (dy == dx + 2 && dx > 0)
                                    {
                                        dy = dx + 1;
                                        b[1] = by + (by <= ay ? 1 : -1);
                                    }
                                }
                            }
                        }
                        if (mode)
                        {
                            if (dx > dy)
                            {
                                dy = 0;
                                b[1] = c_84[1];
                            }
                            else
                            {
                                b[0] = c_84[0];
                                dx = 0;
                            }
                        }
                        else
                        {
                            if (p9)
                            {
                                if (dx > dy * 2)
                                {
                                    c_81 = c_84;
                                    b[1] = c_81[1];
                                    dy = 0;
                                }
                                else
                                {
                                    if (dy > dx * 2)
                                    {
                                        b[0] = c_84[0];
                                        dx = 0;
                                    }
                                    else
                                    {
                                        unsigned sx, sy;
                                        if (dx <= dy || p10 != 1)
                                        {
                                            if (dy > dx && p10 == 1)
                                            {
                                                sy = dx + 1;
                                                sx = dx;
                                            }
                                            else
                                            {
                                                sy = Min797(dx, dy);
                                                sx = sy;
                                            }
                                            dx = sx;
                                        }
                                        else
                                        {
                                            sy = Min797(dx, dy);
                                            sx = sy + 1;
                                            dx = sx;
                                        }
                                        dy = sy;
                                        {
                                            int * c_55 = c_84;
                                            b[0] = (bx >= ax ? 1 : -1) * dx + c_55[0];
                                        }
                                        b[1] = (by >= ay ? 1 : -1) * dy + c_84[1];
                                    }
                                }
                            }
                        }
                        if (dx > dy)
                        {
                            *p3 = dx + 1;
                            {
                                int * c_107 = p7;
                                int * c_40 = c_107;
                            }
                            *p7 = 0;
                            *p8 = 1;
                            int * c_146 = p5;
                            *p5 = 4;
                        }
                        else
                        {
                            *p3 = dy + 1;
                            *p7 = 1;
                            *p8 = 0;
                            int * c_146 = p5;
                            *p5 = 4;
                        }
                        *p6 = 4;
                        if (dx > dy)
                        {
                            *p5 = bx <= ax ? 0 : 4;
                        }
                        else
                        {
                            *p5 = by > ay ? 6 : 2;
                        }
                        if (bx > ax)
                        {
                            int * c_89 = p6;
                            *p6 = by > ay ? 5 : 3;
                        }
                        else
                        {
                            *p6 = (by <= ay ? 0 : 6) + 1;
                        }
                        if (dx == 0)
                        {
                            *p4 = dy + 1;
                            return;
                        }
                        if (dy == 0)
                        {
                            *p4 = dx + 1;
                            return;
                        }
                        {
                            d = abs((int)(dx - dy));
                            *p4 = d;
                            if (p11 == 1)
                            {
                                if (d == 1 && *p3 > 1)
                                {
                                    *p4 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00637EB0
// cleaner: volatile removed (automatic)
