//@@block 0052AB00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define AT(T,o) (*(T*)((char*)this+(o)))
void __cdecl FUN_0090cf63(void*);
struct UV { unsigned* s; unsigned* f; unsigned* e; void FUN_0051ca60(unsigned*, void*, void*, int, int); };
struct Sit { V4 V4 V1 V1 virtual int Find(); };
struct Item { V1 V1 V1 virtual Sit* Get(); V16 V16 V16 V1 V1 virtual char Has(UV*); };
struct LN { LN* next; LN* prev; Item* val; };
struct Auto { V1 virtual void AddRef(); virtual void Release(); };
struct HN { HN* next; Auto* key; };
struct HT { int a; HN** s; HN** f; };
struct HIt { HN* n; HT* t; };
struct HM { int a; HN** s; HN** f; HN** e; int cnt; void FUN_00829bc0(int); void FUN_004b0390(HIt*); unsigned char FUN_008eba60(); };
struct Mgr { V16 V16 V1 virtual void Release2(HM*); };
struct T {
    V16 V4 V1 virtual char Init(int, char, int);
    V1 V1 virtual void Start(Auto*, int, int);
    char FUN_00525640(UV*, HM*);
    char FUN_005245f0(Auto*);
    Auto* FUN_005292f0(UV*);
    char Run(int a1, int a2, char a3);
};
#pragma code_seg(".text$0052AB00")
char T::Run(int a1, int a2, char a3)
{
    char res = 0;
    UV v;
    v.s = 0;
    v.f = 0;
    v.e = 0;
    v.FUN_0051ca60(0, &a1, &a3, 1, 1);
    LN* it = AT(LN*, 0xa04);
    LN* end = it->next;
    LN* c_91 = end;
    if (it != c_91)
    {
        do
        {
            Item** pp = &it->prev->val;
            if (*pp != 0)
            {
                if ((*pp)->Has(&v))
                {
                    if (*pp == 0)
                    {
                        break;
                    }
                    Sit* s = (*pp)->Get();
                    res = Init(s->Find(), a2, a1);
                    goto done;
                }
            }
            it = it->prev;
        }
        while (it != c_91);
    }
    if (a3)
    {
        Auto* veh = 0;
        *(Auto**)&a3 = 0;
        HM hm;
        hm.s = 0;
        hm.f = 0;
        (hm.e) = 0;
        hm.cnt = 0;
        hm.FUN_00829bc0(100);
        if (!FUN_00525640(&v, &hm))
        {
            goto create;
        }
        {
            HIt i;
            hm.FUN_004b0390(&i);
            HN* n = i.n;
            HT* t = i.t;
            if (0 != n)
            {
                do
                {
                    veh = n->key;
                    if (veh != 0)
                    {
                        if (FUN_005245f0(veh))
                        {
                            veh->AddRef();
                            *(Auto**)&a3 = veh;
                            goto got;
                        }
                    }
                    if (n->next != 0)
                    {
                        n = n->next;
                    }
                    else
                    {
                        a1 = (int)(t->f - t->s);
                        unsigned b = (unsigned)n->key % a1;
                        unsigned sz = t->f - t->s;
                        HN* c = 0;
                        for (;;)
                        {
                            if (c != 0)
                            {
                                break;
                            }
                            ++b;
                            if (b >= sz)
                            {
                                break;
                            }
                            c = t->s[b];
                        }
                        n = c;
                    }
                }
                while (!(n == 0));
                got:
                veh = *(Auto**)&a3;
            }
        }
        (*AT(Mgr**, 0x9f8))->Release2(&hm);
        if (0 != veh)
        {
            goto start;
        }
        create:
        {
            Auto* na = FUN_005292f0(&v);
            if (na != 0)
            {
                na->AddRef();
                *(Auto**)&a3 = na;
                veh = na;
                start:
                Start(veh, 1, 0);
                res = 1;
            }
        }
        hm.FUN_008eba60();
        if (hm.s != 0)
        {
            FUN_0090cf63(hm.s);
        }
        if (veh != 0)
        {
            veh->Release();
        }
    }
    done:
    if (v.s == 0)
    {
        return res;
    }
    FUN_0090cf63(v.s);
    return res;
}
#pragma code_seg()





