//@@block 004906B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Tex { void FUN_004664a0(); void FUN_008090e0(); };
struct It {
    char p0[0xb]; char b0b; char p0c[0x18]; Tex* t24;
    char b28; char b29; char b2a; char b2b; bool b2c; char b2d; char b2e; char b2f; int i30;
};
struct Q { V1 V1 virtual void Release(); virtual uint s3(); V1 V1 virtual It* s6(uint); };
struct Unk { virtual char QI(uint, void**); };
struct Obj { V1 V1 V1 virtual uint s3(); virtual void s4(Unk**, uint*); };
struct G2 { char pad[0x44]; int x44; };
struct G { char pad[0x24]; G2* p24; };
extern G* DAT_00b43cc4;
void* __cdecl FUN_005e55e0(uint);
void __cdecl FUN_005e5620(void*);
#pragma code_seg(".text$004906B0")
void __cdecl FUN_004906b0(Obj* obj, Tex* tex, char a, char b)
{
    uint m;
    uint n = obj->s3();
    int gv = DAT_00b43cc4->p24->x44;
    if (n)
    {
        Unk* buf[10];
        Unk** heap = 0;
        uint c_42 = n;
        uint cap = c_42;
        Unk** p;
        if (n < 10)
        {
            p = buf;
        }
        else
        {
            heap = (Unk**)FUN_005e55e0(n * 4);
            p = heap;
        }
        obj->s4(p, &n);
        for (uint i = 0; i < n; i++)
        {
            Q* q = 0;
            if (p[i]->QI(0x26a68448, (void**)&q))
            {
                m = q->s3();
                for (uint j = 0; j < m; ++j)
                {
                    It* it = q->s6(j);
                    char *ps_b0b = &it->b0b;
                    *ps_b0b = 2;
                    Tex* old = it->t24;
                    if (tex != old)
                    {
                        if (tex)
                        {
                            tex->FUN_004664a0();
                        }
                        if (old)
                        {
                            old->FUN_008090e0();
                        }
                        it->t24 = tex;
                    }
                    it->b2c = a;
                    it->b2e = 1;
                    it->i30 = gv;
                    if (b)
                    {
                        it->b28 = 2;
                        it->b29 = 2;
                        it->b2a = 0;
                        it->b2b = 0;
                    }
                    else
                    {
                        it->b28 = 3;
                        it->b29 = 3;
                        it->b2a = 1;
                        it->b2b = 1;
                    }
                }
                q->Release();
            }
        }
        if (cap != (uint)-1 && heap)
        {
            FUN_005e5620(heap);
        }
    }
}
#pragma code_seg()



