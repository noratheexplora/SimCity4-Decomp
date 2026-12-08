//@@block 004B44F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void FUN_0090cf63(void*);
struct E724 { char* b; char* e; char* c; short s; };
struct Arr724 { E724 e[4]; void FUN_004b24c0(Arr724*); };
struct Sub724 { V16 V16 V4 V1 V1 virtual char f38(int, int, E724*); };
struct A724 {
    V1 virtual void addref(); virtual void release();
    V16 V16 V4 V4 V4 V1 V1 virtual Sub724* f49();
};
struct Pair724 { A724* a; Arr724 arr; };
struct Ret724 { int first; int second; char ok; };
struct Map724 {
    char pad[0x10]; int count;
    void FUN_006f1530(Ret724*, A724**);
    void FUN_004b3200(A724**);
    void FUN_004f0940(int);
    void FUN_004b38b0(Ret724*, Pair724*);
};
struct T724 { char pad[0x40]; Map724 map; void FUN_004b44f0(A724*); };
#pragma code_seg(".text$004B44F0")
void T724::FUN_004b44f0(A724* a)
{
    // KEEP-WORSE dtor loops free q->b, insert after resize
    A724* c_381 = *(A724* *)&a;
    A724* c_8 = c_381;
    if (c_8 == 0)
    {
        return;
    }
    c_8->addref();
    Sub724* s = c_8->f49();
    if (s == 0)
    {
        c_8->release();
        return;
    }
    Map724* m = &map;
    Ret724 ret;
    {
        Ret724* a_124 = &ret;
        m->FUN_006f1530(a_124, &a);
    }
    if (ret.first != 0)
    {
        m->FUN_004b3200(&a);
        c_8->release();
    }
    Arr724 arr;
    arr.e[0].b = 0;
    arr.e[0].e = 0;
    arr.e[0].c = 0;
    arr.e[1].b = 0;
    arr.e[1].e = 0;
    arr.e[1].c = 0;
    arr.e[2].b = 0;
    arr.e[2].e = 0;
    arr.e[2].c = 0;
    arr.e[3].b = 0;
    arr.e[3].e = 0;
    arr.e[3].c = 0;
    char flag = 1;
    unsigned char i = 0;
    *(unsigned char*)&ret.first = i;
    E724* ep = arr.e;
    do
    {
        int idx = ret.first;
        if (s->f38(3, idx, ep) || s->f38(7, idx, ep))
        {
            ep->s = 0;
            flag = 0;
        }
        ++i;
        ++ep;
        *(unsigned char*)&ret.first = i;
    }
    while (i < 4);
    A724* owner = a;
    if (!flag)
    {
        Pair724 pr;
        pr.a = owner;
        pr.arr.FUN_004b24c0(&arr);
        m->FUN_004f0940(m->count + 1);
        m->FUN_004b38b0(&ret, &pr);
        E724* q = pr.arr.e + 4;
        int k;
        k = 4;
        do
        {
            --q;
            char* t = q->b;
            if (t)
            {
                FUN_0090cf63(t);
            }
        }
        while (--k);
        if (ret.ok)
        {
            owner->addref();
        }
    }
    E724* q2 = arr.e + 4;
    int k2 = 4;
    do
    {
        --q2;
        char* t = q2->b;
        if (t)
        {
            FUN_0090cf63(t);
        }
    }
    while (--k2);
    owner->release();
}
#pragma code_seg()






// submitted: devol-tool; model none (volatile removed by script)
// improves: 004B44F0
// cleaner: volatile removed (automatic)
