#include <math.h>
#define D1_007FCFB0(p) virtual void p();
#define D2(p) D1_007FCFB0(p##a) D1_007FCFB0(p##b)
#define D4_007FCFB0(p) D2(p##a) D2(p##b)
#define D8_007FCFB0(p) D4_007FCFB0(p##a) D4_007FCFB0(p##b)
struct S_007FCFB0_007FCFB0 {
    D8_007FCFB0(a) D4_007FCFB0(b) D1_007FCFB0(c)
    virtual void v13_007FCFB0();
    virtual void v14_007FCFB0(float);
    char pad[0x9c];
    float speed; float pos; bool p4; signed char dir; char loop;
    long F(float dt);
};
#pragma code_seg(".text$007FCFB0")
long S_007FCFB0_007FCFB0::F(float dt)
{
    if (speed == -100.0f)
    {
        v14_007FCFB0(-200.0f);
    }
    if (speed != 0.0f)
    {
        float t = dt * speed;
        pos = t * dir + pos;
        float a = (float)fabs(pos);
        if (a >= 1.0f)
        {
            if (a >= 2.0f)
            {
                if (loop)
                {
                    do
                    {
                        v13_007FCFB0();
                        int c_149 = dir;
                        pos = pos - c_149;
                    }
                    while (fabs(pos) >= 1.0f);
                    return 2;
                }
                v13_007FCFB0();
                pos = 1.0f;
                return 2;
            }
            else
            {
                v13_007FCFB0();
                int c_23 = dir;
                pos = pos - c_23;
                return 2;
            }
        }
    }
    return 0;
}
#pragma code_seg()
