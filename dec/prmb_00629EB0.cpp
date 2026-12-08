//@@block 00629EB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IOcc { V1 V1 virtual void Release(); V16 V4 virtual int id(); V1 V1 virtual char lvl(); };
struct IPtr { virtual void QI(unsigned, IOcc**); V1 virtual void Release(); };
struct IS48 { V16 V16 virtual char get(IPtr**, unsigned, unsigned, int); };
struct Item { int a; int b; int c; };
struct NCell { char p0[0x51]; char b51; char p1[6]; int x58[4]; char p2[0x40]; int a8[4]; int b8; };
struct HtMap { bool FUN_0065eb00(int, int*); };
struct Vec { unsigned* first; unsigned* last; };
struct Tool {
	char p0[0x48]; IS48* s48; char p1[0x4c]; Item* begin; Item* end; Item* cap; char p2[0x80]; HtMap hm; char p3[0x11b]; unsigned x240; unsigned x244; unsigned w;
	char p4[0x118]; int x364;
	NCell* FUN_00633220(unsigned);
	void Mark(Vec* cells);
};
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
#pragma code_seg(".text$00629EB0")
void Tool::Mark(Vec* cells)
{
    IPtr *ptr;
    unsigned* it = cells->first;
    unsigned* itend = cells->last;
    if (it == itend)
    {
        return;
    }
    do
    {
        unsigned id = *it;
        unsigned z = id / w;
        unsigned x = id % w;
        int x0, z0 = 0, x1, z1;
        if ((int)x > 0)
        {
            x0 = x - 1;
        }
        else
        {
            x0 = 0;
        }
        if ((int)z > 0)
        {
            z0 = z - 1;
        }
        if (x < x240)
        {
            x1 = x;
        }
        else
        {
            x1 = x240 - 1;
        }
        if (z < x244)
        {
            z1 = z;
        }
        else
        {
            z1 = x244 - 1;
        }
        int zz = z0;
        unsigned key = (z0 << 16) + x0;
        for (; zz <= z1; ++zz, key += 0x10000)
        {
            int xx = x0;
            unsigned k = key;
            for (; xx <= x1; ++xx, ++k)
            {
                NCell* cell = FUN_00633220(k);
                if (cell && cell->b8 < 0 && cell->b51)
                {
                    IOcc* occ = 0;
                    IOcc *occ_s1;
                    if ((unsigned)xx < x240 && (unsigned)zz < x244)
                    {
                        ptr = 0;
                        IPtr *ptr_s1;
                        IPtr * c_347 = *(IPtr * volatile*)&ptr_s1;
                        char ok = s48->get(&ptr_s1, xx, zz, x364);
                        IPtr* t = ptr_s1;
                        if (ok)
                        {
                            t->QI(0xa821ef94, &occ_s1);
                            t = ptr_s1;
                            if (t)
                            {
                                t->Release();
                            }
                        }
                        else
                        {
                            if (t)
                            {
                                t->Release();
                            }
                        }
                    }
                    {
                        Item item;
                        item.a = occ_s1->id();
                        *(char*)&item.b = occ_s1->lvl();
                        cell->b8 = end - begin;
                        int* src = cell->a8;
                        for (int i = 4; i; --i, ++src)
                        {
                            hm.FUN_0065eb00(*src, src - 20);
                        }
                        Item* e = end;
                        if (e != cap)
                        {
                            if (e)
                            {
                                e->a = item.a;
                                e->b = item.b;
                                e->c = k;
                            }
                            end++;
                        }
                        else
                        {
                            unsigned one = 1;
                            unsigned n = e - begin;
                            unsigned* pm = &one;
                            if (n >= 1)
                            {
                                pm = &n;
                            }
                            n = *pm + n;
                            unsigned a_89 = n * 12;
                            Item* mem = n ? (Item*)FUN_0090cf54(a_89) : 0;
                            Item* d = mem;
                            for (Item* s = begin; s != e; ++s, ++d)
                            {
                                if (d)
                                {
                                    d->c = s->c;
                                    d->a = s->a;
                                    d->b = s->b;
                                }
                            }
                            ++d;
                            Item* c_47 = d;
                            if (c_47)
                            {
                                c_47->a = item.a;
                                c_47->b = item.b;
                                c_47->c = k;
                            }
                            cells = (Vec*)(begin);
                            begin = mem;
                            end = c_47;
                            if (cells)
                            {
                                Vec* c_179 = *(Vec* volatile*)&cells;
                                FUN_0090cf63(c_179);
                            }
                            Item* c_295 = *(Item* volatile*)&cap;
                            cap = (*(Item* volatile*)&mem) + n;
                        }
                    }
                    if (occ_s1)
                    {
                        IOcc* c_3 = *(IOcc* volatile*)&occ_s1;
                        c_3->Release();
                    }
                }
            }
        }
        ++it;
    }
    while (it != itend);
}
#pragma code_seg()
