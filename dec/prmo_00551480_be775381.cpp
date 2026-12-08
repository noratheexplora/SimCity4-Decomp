//@@block 00551480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float DAT_00b21c84;
struct Itf724 { V4 V1 V1 V1 virtual int f7(); };
struct Occ724 {
    V4 V4 V4 V1 virtual void f13(int);
    V16 V1 virtual char f31(int);
    V1 virtual void f33(int, float);
    V16 V4 V1 V1 V1 virtual int f57(int);
    V16 V4 V4 V1 V1 V1 virtual char f85();
    V16 V16 V16 V1 V1 V1 virtual int f137();
    V4 V4 V1 virtual void f147(int, int);
};
struct Node724 { Node724* next; int pad; Occ724* obj; };
struct Cell724 { char pad[0x1c]; Node724* head; };
struct Grid724 {
    V4 V4 V1 V1 V1 virtual int f11(int, int);
    V1 V1 V1 virtual int* f15(int, unsigned char, int, int);
    virtual Cell724* f16(int);
};
struct City724 {
    V16 V16 V4 V4 virtual Grid724* f40();
    V16 V16 V16 V4 V1 V1 virtual void f95(int, int, int*, int*);
};
extern City724* DAT_00b43cec;
struct T724 : Occ724 {
    void FUN_00551480(int a1, int a2);
};
#pragma code_seg(".text$00551480")
void T724::FUN_00551480(int a1, int a2)
{
    int x;
    Grid724* g = DAT_00b43cec->f40();
    if (a1 == 0)
    {
        a1 = f137();
        if (f31(0x2000))
        {
            City724* c_1437 = *(City724* volatile*)&DAT_00b43cec;
            City724* c_135 = *(City724* volatile*)&DAT_00b43cec;
            City724* volatile c_42 = c_135;
            c_42->f95(*(int*)((char*)this + 0x40), *(int*)((char*)this + 0x48), &x, &a1);
            int a1_ip2009 = g->f11(x, a1);
        }
        if (a1 == 0)
        {
            return;
        }
    }
    {
        Cell724* cell = g->f16(a1);
        if (cell == 0)
        {
            return;
        }
        Node724* n = cell->head->next;
        if (n != cell->head)
        {
            do
            {
                Occ724* o = n->obj;
                if (o != this && !o->f31(0x40) && o->f31(2) && !o->f85() && !o->f57(0x10) && !o->f31(0x200000))
                {
                    if (((Itf724*)((char*)o + 4))->f7() == (((Itf724*)((char*)this + 4))->f7()))
                    {
                        o->f13(0);
                        o->f33(0, DAT_00b21c84 * 0.25f);
                    }
                }
                n = n->next;
            }
            while (n != cell->head);
        }
    }
    if (a2 >= 0)
    {
        unsigned char i = 0;
        do
        {
            ++i;
            int* p = g->f15(a1, i, 0, 0);
            if (p)
            {
                f147(*p, a2 - 1);
            }
        }
        while (i < 4);
    }
}
#pragma code_seg()
