//@@block 004B2F70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern float DAT_00b21c7c;
extern float DAT_00b21c80;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct HNodeF { HNodeF* next; uint key; char val[1]; };
struct EntF { uint key; char p[0x4e]; EntF* next; };
struct MapF {
    V4 V4 V4 V1 virtual EntF* Cell(int, int);
    char p4[0x1c - 4]; int w1c, h20; char p24[8];
    HNodeF** bb; HNodeF** be; char p34[8];
    char f3c; char p3d[3]; char p40[0x20];
    int x0, y0, x1, y1; char p70[0xa58 - 0x70];
    int cx, cy; float t1; bool b1; char pa65[3]; float t2; bool b2;
    void Reb();
    void Tick(uint, void*, float);
    void Timing(uint, void*);
    void Run(float a);
};
#pragma code_seg(".text$004B2F70")
void MapF::Run(float a)
{
    if ((t1 += a) >= DAT_00b21c7c)
    {
        t1 = 0.0f;
        b1 = !b1;
    }
    if ((t2 += a) >= DAT_00b21c80)
    {
        t2 = 0.0;
        b2 = !b2;
    }
    if (f3c)
    {
        Reb();
        f3c = 0;
    }
    int x, y;
    for (y = y0; y <= y1; ++y)
    {
        for (x = x0; x <= x1; x++)
        {
            for (EntF* e = Cell(x, y); e; e = e->next)
            {
                if (e->key)
                {
                    HNodeF* n;
                    for (n = bb[e->key % (uint)(be - bb)]; n; n = n->next)
                    {
                        if (n->key == e->key)
                        {
                            break;
                        }
                    }
                    HNodeF* c_328 = n;
                    HNodeF* c_36 = c_328;
                    if (c_36)
                    {
                        Tick(e->key, c_36->val, a);
                    }
                }
            }
        }
    }
    a *= 0.001f;
    int cnt = 0;
    for (int i = 0; i < 0x40; i++)
    {
        if (cnt >= 4)
        {
            break;
        }
        if (++cx >= w1c)
        {
            cx = 0;
            if (++cy >= h20)
            {
                cy = 0;
            }
        }
        {
            EntF* e = Cell(cx, cy);
            if (e)
            {
                ++cnt;
                do
                {
                    if (e->key)
                    {
                        HNodeF* n;
                        {
                            HNodeF** c_415 = *(HNodeF** volatile*)&bb;
                            HNodeF** volatile c_143 = c_415;
                            for (n = c_143[e->key % (uint)(be - c_143)]; n; n = n->next)
                            {
                                if (n->key == e->key)
                                {
                                    break;
                                }
                            }
                        }
                        HNodeF* c_549 = n;
                        if (c_549 != 0)
                        {
                            Timing(e->key, c_549->val);
                        }
                    }
                    e = e->next;
                }
                while (e);
            }
        }
    }
}
#pragma code_seg()
