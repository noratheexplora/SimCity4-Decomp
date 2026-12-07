//@@block 00552000
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Rect_00552000 { int x0; int y0; int x1; int y1; };
struct Entry_00552000 { int type; float t; };
typedef std::list<Entry_00552000> EList_00552000;
struct Auto_00552000 { int m0; char _4[0x50]; Auto_00552000* next; };
struct Grid_00552000 { V4 V4 V4 V1 virtual Auto_00552000* f13(int, int); V1 V1 V1 virtual Rect_00552000* f17(); };
struct Clock_00552000 { V16 V4 V1 V1 virtual int f22(); };
extern Clock_00552000* DAT_00b43dc4_00552000;
extern int DAT_00b21d5c_00552000;
struct Timer_00552000 {
    char _0[0x18];
    void FUN_0088fedf(int); void FUN_008905c4(); void FUN_00890377(float*);
    void FUN_008905f0(); void FUN_00a6d837();
};
__forceinline const int& Max(const int& a, const int& b) { return a < b ? b : a; }
struct Mgr_00552000 {
    V16 V16 V4 V4 V1 V1 virtual float f42_00552000(int);
    V16 V16 virtual float f75_00552000(int); V1 virtual void f77_00552000(int, Auto_00552000*, int, int, float);
    virtual void f78_00552000(int, Auto_00552000*, int, int, int, float, double);
    V4 virtual char f83_00552000(float);
    char _4[0xa78]; Grid_00552000* ma7c; char _a80[0x14]; EList_00552000 ma94; EList_00552000::iterator ma98; int ma9c; int maa0;
    void PopulateVisibleArea(float dt);
};
#pragma code_seg(".text$00552000")
void Mgr_00552000::PopulateVisibleArea(float dt)
{
    bool done = false;
    Rect_00552000* r = ma7c->f17();
    Timer_00552000 t;
    if (ma94.empty())
    {
        return;
    }
    if (!DAT_00b21d5c_00552000)
    {
        return;
    }
    for (EList_00552000::iterator it = ma94.begin(); it != ma94.end(); ++it)
    {
        it->t += dt;
    }
    int id;
    if (ma9c >= 0 && maa0 >= 0)
    {
        id = ma98->type;
        ma9c = Max(ma9c, r->x0);
        maa0 = Max(maa0, r->y0);
    }
    else
    {
        ma9c = r->x0;
        maa0 = r->y0;
        do
        {
            if (++ma98 == ma94.end())
            {
                ma98 = ma94.begin();
            }
            id = ma98->type;
            if (ma94.size() == 1)
            {
                break;
            }
        }
        while (!((1 << id) & DAT_00b21d5c_00552000));
    }
    {
        int mode = DAT_00b43dc4_00552000->f22();
        bool ok;
        switch (id)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
            case 8:
            case 9:
            case 10:
            ok = mode == 1;
            break;
            case 6:
            ok = mode == 2;
            break;
            default:
            goto reset;
        }
        if (!ok)
        {
            goto reset;
        }
    }
    {
        float v = f42_00552000(id);
        if ((float)fabs(v) < 0.001f)
        {
            goto reset;
        }
        bool res;
        switch (id)
        {
            case 8:
            res = !f83_00552000(v);
            goto check;
            case 1:
            case 2:
            case 3:
            case 7:
            {
                float el = 0;
                t.FUN_0088fedf(4);
                t.FUN_008905c4();
                while (maa0 <= r->y1 && !done)
                {
                    while (ma9c <= r->x1 && !done)
                    {
                        for (Auto_00552000* a = ma7c->f13(ma9c, maa0); a; a = a->next)
                        {
                            f77_00552000(a->m0, a, ma9c, maa0, ma94.begin()->t);
                        }
                        t.FUN_00890377(&el);
                        if (el >= 5.0f)
                        {
                            done = true;
                        }
                        ++ma9c;
                    }
                    if (ma9c > r->x1)
                    {
                        ma9c = r->x0;
                    }
                    ++maa0;
                }
                break;
            }
            default:
            {
                float el = 0;
                t.FUN_0088fedf(4);
                t.FUN_008905c4();
                double d = f75_00552000(id);
                while (maa0 <= r->y1 && !done)
                {
                    while (ma9c <= r->x1 && !done)
                    {
                        for (Auto_00552000* a = ma7c->f13(ma9c, maa0); a; a = a->next)
                        {
                            f78_00552000(a->m0, a, id, ma9c, maa0, v, d);
                        }
                        t.FUN_00890377(&el);
                        if (el >= 5.0f)
                        {
                            done = true;
                        }
                        ++ma9c;
                    }
                    if (ma9c > r->x1)
                    {
                        ma9c = r->x0;
                    }
                    ++maa0;
                }
                t.FUN_008905f0();
                break;
            }
        }
        t.FUN_00a6d837();
        res = done;
check:
        if (res)
        {
            return;
        }
    }
reset:
    ma9c = -1;
    maa0 = -1;
    ma98->t = 0;
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
