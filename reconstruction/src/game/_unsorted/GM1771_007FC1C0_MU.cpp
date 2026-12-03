#include <math.h>
#define D1_007FC1C0(p) virtual void p();
#define D2(p) D1_007FC1C0(p##a) D1_007FC1C0(p##b)
#define D4_007FC1C0(p) D2(p##a) D2(p##b)
#define D8_007FC1C0(p) D4_007FC1C0(p##a) D4_007FC1C0(p##b)
struct S_007FC1C0_007FC1C0 {
    D8_007FC1C0(a) D4_007FC1C0(b) D1_007FC1C0(c)
    virtual void v13_007FC1C0();
    virtual void v14_007FC1C0(float);
    char pad[0xb8];
    float speed; float pos; bool p4; signed char dir; bool loop;
    long F(float dt);
};
#pragma code_seg(".text$007FC1C0")
long S_007FC1C0_007FC1C0::F(float dt)
{
    if (speed == -100.0f)
    {
        v14_007FC1C0(-200.0f);
    }
    if (speed != 0.0f)
    {
        pos = (dt * speed) * dir + pos;
        float a = (float)fabs(pos);
        if (a >= 1.0f)
        {
            if (a >= 2.0f)
            {
                if (loop)
                {
                    do
                    {
                        v13_007FC1C0();
                        signed char c_149 = dir;
                        pos = pos - c_149;
                    }
                    while (fabs(pos) >= 1.0f);
                    return 2;
                }
                v13_007FC1C0();
                pos = 1.0f;
                return 2;
            }
            else
            {
                v13_007FC1C0();
                signed char c_23 = dir;
                pos = pos - c_23;
                return 2;
            }
        }
    }
    return 0;
}
#pragma code_seg()
