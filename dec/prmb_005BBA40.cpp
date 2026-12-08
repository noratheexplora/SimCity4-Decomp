//@@block 005BBA40
void* FUN_0090cf54(unsigned);
long FUN_0090cf63(void*);
void* FUN_009eeb70(void* d, const void* s, unsigned n);
struct Obj5b;
struct PVec5b { Obj5b** b; Obj5b** e; Obj5b** cap; void FUN_0051ca60(Obj5b** pos, Obj5b* const* v, Obj5b* const* tag, int n, int f); };
struct Cell5b { PVec5b v0; PVec5b v1; PVec5b v2; int count; };
struct Map5b { Cell5b* FUN_005bb810(unsigned* key); };
struct Obj5b { char pad[0x74]; char f74; char f75; char pad76[2]; unsigned xy; unsigned h; unsigned w; };
struct Grid5b { char pad[0x10]; Map5b map; void FUN_005bba40(Obj5b* p); };
#pragma code_seg(".text$005BBA40")
void Grid5b::FUN_005bba40(Obj5b* p)
{
    Obj5b *v;
    int x = (p->xy >> 16) - 0x4000;
    int y = (p->xy & 0xffff) - 0x4000;
    unsigned j = 0;
    if (j < p->h)
    {
        unsigned base = (x << 16) + y + 0x40004000;
        do
        {
            {
                for (unsigned i = 0; i < p->w; ++i)
                {
                    {
                        Cell5b* c = map.FUN_005bb810(&base);
                        if (p->f75)
                        {
                            Obj5b** e = c->v2.e;
                            if (e != c->v2.cap)
                            {
                                if (e)
                                {
                                    *e = p;
                                    Obj5b** c_70 = *(Obj5b** volatile*)&e;
                                    Obj5b* p_ip219 = *(Obj5b* volatile*)&p;
                                }
                                c->v2.e++;
                            }
                            else
                            {
                                unsigned size = e - c->v2.b;
                                unsigned one = 1;
                                Obj5b** d = c->v2.b;
                                {
                                    unsigned a_28 = ((size + *(size < one ? &one : &size)) * 4);
                                    Obj5b** nb = (size + *(size < one ? &one : &size)) ? (Obj5b**)FUN_0090cf54(a_28) : 0;
                                    Obj5b* c_3 = p;
                                    *d = c_3;
                                    d = e == d ? nb : (Obj5b**)((char*)FUN_009eeb70(nb, d, (char*)e - (char*)d) + ((char*)e - (char*)d));
                                    if (c->v2.b)
                                    {
                                        FUN_0090cf63(c->v2.b);
                                    }
                                    {
                                        PVec5b c_97;
                                        c_97 = c->v2;
                                        (c_97).b = nb;
                                        c->v2.e = d;
                                        c_97.cap = nb + (size + *(size < one ? &one : &size));
                                    }
                                    ++d;
                                }
                            }
                        }
                        else
                        {
                            v = p;
                            if (p->f74)
                            {
                                if (c->v1.e != c->v1.cap)
                                {
                                    if (c->v1.e)
                                    {
                                        *c->v1.e = p;
                                    }
                                    c->v1.e++;
                                }
                                else
                                {
                                    c->v1.FUN_0051ca60(c->v1.e, &v, &v, 1, 1);
                                }
                            }
                            else
                            {
                                if (c->v0.e != c->v0.cap)
                                {
                                    if (c->v0.e != 0)
                                    {
                                        *c->v0.e = p;
                                    }
                                    c->v0.e++;
                                }
                                else
                                {
                                    Obj5b* const* a_197 = &v;
                                    c->v0.FUN_0051ca60(c->v0.e, a_197, &v, 1, 1);
                                }
                            }
                        }
                        base = base + i;
                        c->count++;
                    }
                }
            }
            ++j;
            base += 0x10000;
        }
        while (j < p->h);
    }
}
#pragma code_seg()
