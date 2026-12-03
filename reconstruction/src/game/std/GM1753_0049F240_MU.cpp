//@@block 0049F240
#include <list>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F_0049F240(t,o) (*(t*)((char*)this + (o)))
struct Ob_0049F240 { V1 virtual void AddRef(); virtual void Release(); V1 virtual void f4(); V1 virtual int f6(); V4 V4 virtual void f15(unsigned, unsigned); V4 V4 V1 virtual char f25(unsigned char*); V4 V1 virtual void f31(int); virtual char f32(int); };
struct Lk_0049F240 { V1 virtual void Lock(); virtual void Unlock(); };
struct Cell_0049F240 : std::list<unsigned> { void Destroy(); };
struct Row_0049F240 { Cell_0049F240** b; Cell_0049F240** e; Cell_0049F240** c; };
void FUN_0090cf63_0049F240(void*);
void FUN_005e5620_0049F240(void*);
struct Pred_0049F240 { unsigned o; Pred_0049F240(unsigned x) : o(x) {} bool operator()(unsigned v) const { return o == (v & ~1u); } };
struct C49_0049F240 { char Remove(Ob_0049F240* o, char flag, unsigned a); };
#pragma code_seg(".text$0049F240")
char C49_0049F240::Remove(Ob_0049F240* o, char flag, unsigned a)
{
    char ok = 0;
    if (o)
    {
        o->AddRef();
        if (o->f32(1))
        {
            Lk_0049F240* lk = (Lk_0049F240*)((char*)this + 0x14);
            lk->Lock();
            {
                unsigned char r[4];
                Ob_0049F240* c_453 = o;
                if (c_453->f6() && c_453->f25(r))
                {
                    for (int x = r[0]; x <= r[2]; x++)
                    {
                        for (int y = r[1]; y <= r[3]; y++)
                        {
                            Cell_0049F240* c = F_0049F240(Row_0049F240*, 0x38)[x].b[y];
                            if (c)
                            {
                                std::list<unsigned>::iterator n = std::find_if(c->begin(), c->end(), Pred_0049F240((unsigned)c_453));
                                if (n != c->end())
                                {
                                    c->erase(n);
                                    if (c->empty())
                                    {
                                        c->Destroy();
                                        FUN_005e5620_0049F240(c);
                                        F_0049F240(Row_0049F240*, 0x38)[x].b[y] = 0;
                                    }
                                }
                            }
                        }
                    }
                    ok = 1;
                }
            }
            lk->Unlock();
            if (ok)
            {
                o->f15(0x99ef1143, a);
                o->f31(1);
                o->Release();
            }
        }
    }
    if (flag)
    {
        if (o)
        {
            o->f4();
        }
    }
    if (o)
    {
        o->Release();
    }
    return ok;
}
#pragma code_seg()


