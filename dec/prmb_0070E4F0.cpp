//@@block 0070E4F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V1 V16 V16 V1 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Stat {
    W_prmw<unsigned> step;
    int ctr;
    __forceinline Stat() : step(0x400), ctr(0) {}
    __forceinline void Adjust(char n) {
        if (n) {
            if (n > 20) {
                if (++ctr >= 16) {
                    ctr = 0;
                    if (step > 1) step >>= 1;
                }
            } else if (n < 5) {
                if (--ctr <= -4) {
                    ctr = 0;
                    if (step < 0x400) step = step + step;
                }
            }
        }
    }
};
struct Limit { int a, b; };
struct Timer {
    int a, b, count;
    unsigned step;
    char c;
    Stat* st;
    char Expired();
};
struct Iter { W_prmw<bool> state; int x, y, dx, xmin, pad14, xmax, ymax; };
struct IC { V1 V1 V1 virtual int Kind(); V64 V16 V16 V1 V1 V1 virtual unsigned short* Words(); V1 V1 V1 V1 virtual int* Ints(); };
struct IB { V4 V1 virtual IC* Get(); };
struct Obj { V4 V4 V1 virtual IB* Prop(unsigned); };
struct Cell { V1 V1 V1 virtual Obj* O(); };
struct Grid { V4 V1 V1 virtual Cell* At(int, int, int); };
extern Grid* DAT_00b43d08;
extern void FUN_0070de70(Obj*, int, int);
struct Sim {
    V16 V4 V1 virtual int Eval(Obj*, int);
    char pad[0x1bc];
    int totals[3];
    char pad2[0x818 - 0x1cc];
    Iter* iter;
    long Run(const Limit*);
};
#pragma code_seg(".text$0070E4F0")
long Sim::Run(const Limit* lim)
{
    Sim* self = this;
    IC *ic;
    static Stat s;
    Timer t;
    t.a = lim->a;
    t.b = lim->b;
    t.step = s.step;
    t.c = 0;
    t.st = &s;
    Grid* grid = DAT_00b43d08;
    unsigned count = 0;
    Iter* it;
    for (;;)
    {
        count += t.step;
        t.count = count;
        if (!(count & 0x3ff))
        {
            if (t.Expired())
            {
                s.Adjust(count >> 10);
                return 0;
            }
        }
        it = self->iter;
        bool mr_12 = it->state;
        if (mr_12 == 2)
        {
            goto done;
        }
        if (mr_12 == 0)
        {
            it->state = 1;
        }
        else
        {
            it->x = (it->x + it->dx);
            if (it->xmax < (it->x + it->dx))
            {
                if ((it->y + it->dx) > it->ymax)
                {
                    goto ended;
                }
                unsigned y;
                it->y = y;
                it->x = it->xmin;
            }
        }
        {
            int a_100 = it->x;
            int a_6 = it->y;
            Cell* c = grid->At(a_100, a_6, 1);
            if (!c)
            {
                continue;
            }
            Obj* o = c->O();
            if (!(o))
            {
                continue;
            }
            int i = 4;
            int off2 = 8;
            int off4 = 0x10;
            int n = 4;
            do
            {
                int val;
                IB* b = o->Prop(0x8a0b4100);
                IB* c_246 = b;
                off4 += 4;
                off2 += 2;
                if (!c_246)
                {
                    val = 0;
                    Obj* a_86 = (*(Obj* volatile*)&o);
                    FUN_0070de70(a_86, 0, i);
                    FUN_0070de70(o, val, i + 4);
                }
                else
                {
                    Obj* a_304 = (*(Obj* volatile*)&o);
                    FUN_0070de70(a_304, 0, i);
                    ic = c_246->Get();
                    IC* c_37 = ic;
                    val = c_37->Kind() == 0x8004 ? *(unsigned short*)((char*)ic->Words() + off2) : *(int*)((char*)ic->Ints() + off4);
                    i = i + 4;
                    FUN_0070de70(o, val, i);
                }
                i++;
            }
            while (--n != 0);
            int* volatile tot = self->totals;
            for (int k = 0; k < 3; k++)
            {
                *tot += self->Eval(o, k);
                ++tot;
            }
            count = t.count;
        }
    }
    it->state = 2;
    ended:
    done:
    count = count >> 10;
    s.Adjust(count);
    return 1;
}
#pragma code_seg()
