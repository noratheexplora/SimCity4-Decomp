//@@block 006BBD60
typedef unsigned int uint;
extern "C" void* PTR_FUN_00ab1610;
extern "C" void* PTR_FUN_00ab15dc;
struct Heap { void** vt; int x; int y; char c; char d; char pe[2]; int m10; int m14; int m18; int m1c; };
struct HV {
    Heap* b;
    Heap* e;
    Heap* cap;
    void FUN_006bbb10(Heap*, Heap*);
    void FUN_006bbc10(Heap*, Heap*, void*, int, int);
 HV() { b = 0; e = 0; cap = 0; } };
struct Reg { int x0, y0, x1, y1; Reg* FUN_006bb570(int); };
extern "C" Reg* FUN_005e55e0(int);
struct cLandfill {
    void** vt;
    int m4;
    char m8;
    Reg* mc;
    int m10;
    int m14;
    int m18;
    HV v;
    char m28;
    char m29;
    int m2c;
    char m30;
    int m34, m38, m3c, m40, m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c;
    cLandfill* F(int a);
};
#pragma code_seg(".text$006BBD60")
cLandfill* cLandfill::F(int a)
{
    void** c_405 = vt;
    void** c_347 = *(void** *)&vt;
    vt = &PTR_FUN_00ab1610;
    m4 = 0;
    m8 = 0;
    mc = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    HV* pv = &v;
    m28 = 0;
    m29 = 0;
    m2c = 0;
    m30 = 1;
    m34 = 0;
    m38 = 0;
    m3c = 0;
    m40 = 0;
    m44 = 0;
    m48 = 0;
    m4c = 0;
    m50 = 0;
    m54 = 0;
    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    m68 = 0;
    m6c = 0;
    Reg* r = FUN_005e55e0(0x24);
    if (r)
    {
        r = r->FUN_006bb570(a);
    }
    else
    {
        r = 0;
    }
    mc = r;
    m18 = r->x1 - r->x0;
    m14 = r->y1 - r->y0;
    m10 = m18 * m14;
    pv->FUN_006bbb10(pv->b, pv->e);
    if (m10 > 0)
    {
        Heap t;
        int y = 0;
        void** c_599 = *(void** *)&t.vt;
        t.vt = &PTR_FUN_00ab15dc;
        t.c = 1;
        t.d = 0;
        t.m10 = 0;
        t.m14 = 0;
        t.m18 = 0;
        if (m14 > 0)
        {
            do
            {
                int x = 0;
                if (m18 > 0)
                {
                    do
                    {
                        Heap* e = pv->e;
                        t.m1c = y;
                        t.x = x;
                        t.y = y;
                        Heap* c_54 = e;
                        if (c_54 != pv->cap)
                        {
                            if (c_54)
                            {
                                c_54->vt = &PTR_FUN_00ab15dc;
                                c_54->x = x;
                                c_54->y = y;
                                c_54->c = t.c;
                                c_54->d = t.d;
                                c_54->m10 = t.m10;
                                c_54->m14 = t.m14;
                                c_54->m18 = t.m18;
                                c_54->m1c = y;
                            }
                            pv->e++;
                        }
                        else
                        {
                            pv->FUN_006bbc10(c_54, &t, &a, 1, 1);
                        }
                        x++;
                    }
                    while (x < m18);
                }
                y++;
            }
            while (y < m14);
        }
    }
    return this;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006BBD60
// cleaner: volatile removed (automatic)
