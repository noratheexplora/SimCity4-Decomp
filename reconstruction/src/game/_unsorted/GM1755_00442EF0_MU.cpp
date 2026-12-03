//@@block 00442EF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R1_00442EF0 { V1 V1 virtual void Release(); };
struct R2_00442EF0 { V1 V1 virtual void Release(); V4 V4 V4 V1 V1 V1 virtual void Set(int v); };
struct A3_00442EF0 { virtual char QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); V16 V4 V4 V4 V1 virtual void Reg(unsigned id, void *fn, void *o); V16 V4 V4 V4 V1 V1 virtual unsigned Id(); V4 virtual void SetF(int a, bool b); };
struct A4_00442EF0 { V1 virtual void AddRef(); virtual void Release(); V4 virtual bool Attach(unsigned id); V4 V4 V1 V1 V1 virtual int Get(int a); };
struct MapIt_00442EF0 { int p; };
struct DMap_00442EF0 { int head; short Find(MapIt_00442EF0 *it, unsigned *key); unsigned *At(unsigned *key); };
extern DMap_00442EF0 DAT_00b2140c_00442EF0;
char __cdecl F_00442B30_00442EF0();
char __cdecl F_00442EF0_00442EF0(int a1, int a2, A3_00442EF0 *a3, A4_00442EF0 *a4);
#pragma code_seg(".text$00442EF0")
char __cdecl F_00442EF0_00442EF0(int a1, int a2, A3_00442EF0 *a3, A4_00442EF0 *a4)
{
    if (a4)
    {
        a4->AddRef();
    }

    if (a3)
    {
        a3->AddRef();
    }
    if (a4 && a3)
    {
        R2_00442EF0 *r2 = 0;
        R1_00442EF0 *r1 = 0;
        unsigned id = a3->Id();
        {
            unsigned key = id;
            MapIt_00442EF0 it;
            DAT_00b2140c_00442EF0.Find(&it, &key);
            if (it.p == DAT_00b2140c_00442EF0.head)
            {
                *DAT_00b2140c_00442EF0.At(&key) = 0;
            }
            if (2 <= *DAT_00b2140c_00442EF0.At(&key))
                goto skip;
            ++*DAT_00b2140c_00442EF0.At(&key);
        }
        {
            bool ok = a4->Attach(id);
            if (r1)
            {
                R1_00442EF0 *t = r1;
                r1 = 0;
                t->Release();
            }
            if (a3->QI(0x8810, &r1))
            {
                a3->SetF(2, ok);
            }

            if (ok)
            {
                a3->Reg(0x22ba0121, (void *)F_00442B30_00442EF0, a4);
            }
            if (r2)
            {
                R2_00442EF0 *t2 = r2;
                r2 = 0;
                t2->Release();
            }
            if (a3->QI(0x49d98264, &r2))
            {
                R2_00442EF0 *t3 = r2;
                t3->Set(a4->Get(0));
            }
        }
    skip:
        if (r1)
        {
            r1->Release();
        }
        if (r2)
        {
            r2->Release();
        }
    }
    a3->Reg(0x22ba0121, (void *)F_00442EF0_00442EF0, a4);
    a3->Release();
    if (a4)
    {
        a4->Release();
    }
    return 1;
}
#pragma code_seg()


