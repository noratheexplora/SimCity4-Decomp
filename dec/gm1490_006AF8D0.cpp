//@@block 006AF8D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define FLD(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV(T,a) (*(T*)(a))
struct Row { char *b; char *e; char *c; };
struct Grid { Row *rows; };
struct IGr { V16 V8 virtual Grid *s24(); };
struct IB { V8 V1 V1 V1 virtual char s11(int, int); };
struct IO12 { V8 V4 virtual int s12(int, int); };
struct RI { char FUN_0049cb10(int *, int *); int FUN_0049d1c0(int); };
struct Trip { int x, y, z; };
struct TVec {
    Trip *b; Trip *e; Trip *c;
    void FUN_00626240(Trip *, const Trip *, const char *, int, int);
    __forceinline void push_back(const Trip &v) {
        if (e != c) {
            if (e) *e = v;
            ++e;
        } else {
            char tag;
            FUN_00626240(e, &v, &tag, 1, 1);
        }
    }
};
struct FS { void DoDaily(int); void FUN_006af810(); };
#pragma code_seg(".text$006AF8D0")
void FS::DoDaily(int)
{
    Grid *wr = FLD(IGr *, this, 0x58)->s24();
    Grid *rd = FLD(IGr *, this, 0x5c)->s24();
    int count = FLD(int, this, 0x94);
    IO12 *o = GV(IO12 *, 0xb43d14);
    while (count)
    {
        int x, y;
        if (FLD(RI *, this, 0x30)->FUN_0049cb10(&x, &y))
        {
            int v = (unsigned char)rd->rows[x].b[y];
            if (v > 0)
            {
                *(float *)&v = (float)v * FLD(float, this, 0x64) + 12582912.0f;
                v += (int)0xb4c00000;
                if (!FLD(IB *, this, 0x48)->s11(x, y))
                {
                    *(float *)&v = (float)v * FLD(float, this, 0x88) + 12582912.0f;
                    v += (int)0xb4c00000;
                }
                if (v > 255)
                {
                    v = 255;
                }
                wr->rows[x].b[y] = (char)v;
                if (v > FLD(int, this, 0x9c))
                {
                    Trip t;
                    t.z = 1;
                    t.x = x;
                    t.y = y;
                    Trip c_68 = t;
                    ((TVec *)((char *)this + 0x70))->push_back(c_68);
                }
            }
            --count;
            if (o->s12(x, y))
            {
                FLD(int, this, 0x6c)++;
                FLD(int, this, 0x68) += v;
            }
        }
        else
        {
            FUN_006af810();
            FLD(RI *, this, 0x30)->FUN_0049d1c0(1);
        }
    }
}
#pragma code_seg()



