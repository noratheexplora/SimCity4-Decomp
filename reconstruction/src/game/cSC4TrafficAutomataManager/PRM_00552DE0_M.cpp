//@@block 00552DE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(memcpy)
void RzFree(void* p);
extern "C" void* memmove(void* d, const void* s, unsigned n);
struct Item {
    V1 V1 virtual void Release();
    V16 V16 V4 V4 V4 V1
    virtual int Id();
};
struct Rng { int r; unsigned Uniform(unsigned n); };
struct IVec { Item** b; Item** e; Item** cap; };
struct Pr { int a, b; };
struct Tri { int a, b, c; };
struct Entry {
    int f0;
    Item* p4;
    unsigned cnt;
    char f0c;
    unsigned char f0d;
    char pad0e[2];
    int f10;
    float t;
    unsigned tries;
};
struct Finder { V16 V4 V4 V1 V1 virtual char Get(IVec* v, Item* who, int a, int b, int c); };
struct Spawner {
    V16 V1 V1
    virtual int Spawn(int a, int* p, int* q, int b, int c, Tri* t, int d);
    V16 V16 V16 V4
    virtual int Attach(Item* it, int a, int b, int c, int d, int e);
    char pad4[0x4c];
    Rng rng;
    char pad54[0xa28];
    Finder* finder;
    char pada80[0x28];
    Entry* begin;
    Entry* end;
    char Tick(float dt);
};
#pragma code_seg(".text$00552DE0")
char Spawner::Tick(float dt)
{
    Entry* e0 = end;
    Entry* it = begin;
    if (it != e0)
    {
        Entry* nx = it + 1;
        do
        {
            if ((it->t -= dt) <= 0.0f)
            {
                char done = 0;
                int a, b2;
                if (it->f0c)
                {
                    a = 0;
                    b2 = 1;
                }
                else
                {
                    a = it->f0d;
                    b2 = a + 2;
                }
                IVec v;
                v.b = 0;
                v.e = 0;
                v.cap = 0;
                if (finder->Get(&v, it->p4, b2, a, 0xc49))
                {
                    unsigned n = it->cnt;
                    for (unsigned i = 0; i < n; i++)
                    {
                        if (v.b == v.e)
                        {
                            break;
                        }
                        Item* e = v.b[rng.Uniform(v.e - v.b)];
                        int r;
                        if (it->f0c)
                        {
                            r = Attach(e, it->f0d, it->f0, it->f10, 0, 0);
                        }
                        else
                        {
                            int q[5];
                            q[1] = (int)it->p4;
                            q[0] = 0;
                            int p[5];
                            p[1] = e->Id();
                            p[0] = 0;
                            Tri tr;
                            tr.a = 0;
                            tr.b = 0;
                            tr.c = 0;
                            r = Spawn(it->f0, p, q, it->f10, 3, &tr, 0);
                        }
                        if (r)
                        {
                            --it->cnt;
                            if (e)
                            {
                                Item** w = v.b;
                                if (w != v.e)
                                {
                                    for (;;)
                                    {
                                        if (w == v.e)
                                        {
                                            goto cont;
                                        }
                                        if (*w == e)
                                        {
                                            break;
                                        }
                                        ++w;
                                    }
                                    e->Release();
                                    Item** s = w + 1;
                                    if (s != v.e)
                                    {
                                        memmove(w, s, (char*)v.e - (char*)s);
                                    }
                                    --v.e;
                                }
                            }
                            cont:
                            ;
                        }
                    }
                    if (!(it->cnt > 0))
                    {
                        done = 1;
                    }
                    for (Item** w = v.b; w != v.e; ++w)
                    {
                        (*w)->Release();
                    }
                    v.e = v.b;
                    if (done)
                    {
                        goto rm;
                    }
                }
                if (++it->tries > 5)
                {
                    rm:
                    it->p4->Release();
                    if (nx != end)
                    {
                        int cn = end - nx;
                        Entry* d = it;
                        if (cn > 0)
                        {
                            do
                            {
                                --cn;
                                Entry* s = d + 1;
                                *d = *s;
                                d = s;
                            }
                            while (cn);
                        }
                    }
                    --end;
                }
                else
                {
                    it->t = 1000.0f;
                    ++it;
                    ++nx;
                }
                if (v.b)
                {
                    RzFree(v.b);
                }
            }
            else
            {
                ++it;
                ++nx;
            }
        }
        while (it != end);
    }
    return 1;
}
#pragma code_seg()
