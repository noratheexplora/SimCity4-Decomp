//@@block 004BCB00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec3 { float x, y, z; };
struct Terr {
    V64 V16 V4 V4 V4 V1 V1 V1 virtual void W2C(float, float, int*, int*);
    V1 virtual void C2W(int, int, float*, float*);
};
struct Occ {
    V16 V4 V1 V1 virtual char Has(int);
    V4 V4 V4 V1 V1 V1 virtual unsigned Flags(int);
};
struct Grid { V4 V4 virtual Occ* Get(int, int, int, int); };
extern Terr* DAT_00b43cec;
extern Grid* DAT_00b43d54;
__forceinline char Is13(unsigned c) { return c == 1 || c == 3; }
#pragma code_seg(".text$004BCB00")
void __stdcall FUN_004bcb00(Vec3* pos, int* orient)
{
    int cnt;
    int cx, cz;
    float dz, dx;
    char has[4];
    char is[4];
    *orient = 1;
    dz = 0.0f;
    DAT_00b43cec->W2C(pos->x, pos->z, &cz, &cx);
    dx = 0.0f;
    Occ* occ = DAT_00b43d54->Get(cz, cx, 0x40b, 0);
    pos->x = dx + pos->x;
    if (occ)
    {
        cnt = 0;
        int t = 3;
        if (occ->Has(0))
        {
            t = 0;
        }
        if (occ->Has(10))
        {
            t = 10;
        }
        if (occ->Has(1))
        {
            t = 1;
        }
        unsigned m = occ->Flags(t);
        unsigned c;
        *(int*)is = m & 7;
        has[0] = *(int*)is != 0;
        if (has[0])
        {
            cnt = 1;
        }
        m >>= 8;
        c = m & 7;
        has[1] = c != 0;
        if (has[1])
        {
            cnt++;
        }
        is[1] = (char)((c == 1 || c == 3));
        m >>= 8;
        c = m & 7;
        has[2] = c != 0;
        if (has[2] != 0)
        {
            cnt++;
        }
        unsigned v2 = (c == 1 || c == 3);
        m >>= 8;
        m &= 7;
        is[2] = (char)v2;
        has[3] = m != 0;
        if (has[3])
        {
            cnt++;
        }
        int v3 = (m == 1 || m == 3);
        if (cnt == 1)
        {
            if (!has[1] && !has[3])
            {
                *orient = cnt;
            }
            else
            {
                *orient = 0;
            }
        }
        else
        {
            if (cnt == 2 || cnt == 3)
            {
                if (has[0] && has[2] && !is[2])
                {
                    *orient = 1;
                }
                else
                {
                    if (has[1] && has[3] && !is[1])
                    {
                        *orient = 0;
                    }
                    else
                    {
                        if (has[0] && has[1] && is[1])
                        {
                            *orient = 2;
                            dx = -4.0f;
                            dz = -4.0f;
                        }
                        else
                        {
                            if (has[2] && has[3] && is[3])
                            {
                                dx = 4.0f;
                                *orient = 2;
                                dz = 4.0f;
                            }
                            else
                            {
                                if (has[0] && has[3] && is[3])
                                {
                                    *orient = 3;
                                    dz = 4.0f;
                                    dx = -4.0f;
                                }
                                else
                                {
                                    if (has[1] && has[2] && is[2])
                                    {
                                        *orient = 3;
                                        dx = 4.0f;
                                        dz = -4.0f;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        is[3] = (char)v3;
    }
    DAT_00b43cec->C2W(cz, cx, &pos->x, (&pos->z));
    *(int*)&pos->y = *( int*)&pos->y;
    *(&pos->z) = dz + *(&pos->z);
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004BCB00
// cleaner: volatile removed (automatic)
