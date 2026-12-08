//@@block 006340D0
struct HNode { HNode* next; unsigned key; };
struct HT;
struct Iter { HNode* n; HT* t; };
struct HT {
    int p0; HNode** b; HNode** e; int pc; int count;
    void FUN_004b0390(Iter*);
    void FUN_004f0940(int);
    void FUN_00624dd0(void*, unsigned*);
    void FUN_00489cf0(Iter*);
    void FUN_0045d460(unsigned*);
};
struct ICell { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual unsigned f12(); virtual char f13(unsigned*, unsigned*); };
struct CellInfo { char p0[8]; unsigned m8; ICell* mc; char p10[8]; unsigned m18[6]; char p30[0x56-0x30]; char m56; char p57[0xb8-0x57]; unsigned mb8; };
struct Obj { void FUN_00627080(int, int, void*, unsigned __int64 v); int m0; int m4; void* m8; double d; int m18; int _pad_prm[11]; };
struct TI { unsigned m0; char m4; unsigned char m5; unsigned short m6; void FUN_00620da0(int, int, int*, int*); };
struct TV { TI* b; TI* e; };
struct Cfg { char FUN_006220d0(Obj*, TV**); };
struct E { unsigned a; unsigned char c; unsigned key; int _pad_prm[19]; };
struct Dummy { char x; };
struct EV { E* b; E* e; E* cap; void FUN_00626240(E*, E*, Dummy*, int, int); };
extern "C" unsigned DAT_00aa89c4[];
extern "C" char FUN_00729ec0(unsigned, unsigned);
extern "C" void FUN_0090cf63(void*);
__forceinline HNode* HFind(HT* t, unsigned key)
{
    HNode* n = t->b[key % (unsigned)(t->e - t->b)];
    if (n) {
        do {
            if (n->key == key) break;
            n = n->next;
        } while (n);
    }
    return n;
}
struct Tool {
    char p0[0x96]; EV m98;
    CellInfo* FUN_00633220(unsigned);
    void Flood(HT* a1, HT* a2, HT* a3, Cfg* a4, int a5, int a6);
};
#pragma code_seg(".text$006340D0")
void Tool::Flood(HT* a1, HT* a2, HT* a3, Cfg* a4, int a5, int a6)
{
    E e;
    while (a2->count != 0 && a1->count != 0)
    {
        Iter first;
        unsigned key;
        int lo, hi;
        {
            TV* tv;
            char ok;
            {
                CellInfo* cell;
                a1->FUN_004b0390(&first);
                unsigned k = first.n->key;
                lo = k & 0xffff;
                hi = k >> 16;
                key = k;
                ok = 0;
                cell = FUN_00633220(k);
                if (!cell)
                {
                    goto miss;
                }
                {
                    Obj o;
                    Obj c_154 = o;
                    o.FUN_00627080(lo, hi, this, a6);
                    if (!((cell->m8 & 0x1fff) != DAT_00aa89c4[a6]))
                    {
                        if (cell->m56)
                        {
                            unsigned x44, x40;
                            if ((cell->mc->f12() & 0x1fff) != cell->m8)
                            {
                                goto no;
                            }
                            if (cell->mc->f13(&x44, &x40))
                            {
                                unsigned m = cell->m18[a6];
                                if (m & 0xf8f8f8f8)
                                {
                                    goto no;
                                }
                                if (!FUN_00729ec0(x44, m))
                                {
                                    goto no;
                                }
                                if (!FUN_00729ec0(m, x40))
                                {
                                    goto no;
                                }
                            }
                        }
                        if (a4->FUN_006220d0(&o, &tv))
                        {
                            ok = 1;
                        }
                        else
                        {
                            goto no;
                        }
                        goto done;
                        no:
                        ok = 0;
                    }
                    done:
                    if (o.m8)
                    {
                        FUN_0090cf63(o.m8);
                    }
                }
            }
            unsigned key_s1;
            if (!ok)
            {
                miss:
                char x58[8];
                {
                    Iter cp;
                    a3->FUN_004f0940(a3->count + 1);
                    a3->FUN_00624dd0(x58, &key_s1);
                    cp.n = first.n;
                    cp.t = first.t;
                    a1->FUN_00489cf0(&cp);
                }
            }
            else
            {
                TI* ti = tv->b;
                TI* te = tv->e;
                if (ti != te)
                {
                    {
                        char hitself = 0;
                        do
                        {
                            int cx, cy;
                            Iter t1, t2, t3;
                            HNode* n;
                            bool found;
                            HT* volatile endt;
                            ti->FUN_00620da0(lo, hi, &cx, &cy);
                            if (lo == cx && hi == cy)
                            {
                                hitself = 1;
                            }
                            e.key = ((cy << 16) + cx);
                            n = HFind(a1, ((cy << 16) + cx));
                            endt = a1;
                            if (n)
                            {
                                t1.t = a1;
                                t1.n = n;
                                a1->FUN_00489cf0(&t1);
                            }
                            else
                            {
                                endt = a3;
                                HT* c_303 = *(HT* volatile*)&a3;
                                t2.n = n;
                                n = HFind(c_303, ((cy << 16) + cx));
                                t2.t = c_303;
                                if (!n)
                                {
                                    goto cont;
                                }
                                c_303->FUN_00489cf0(&t2);
                            }
                            n = HFind(a2, ((cy << 16) + cx));
                            HNode* c_210 = *(HNode* volatile*)&n;
                            found = c_210 != 0;
                            HT* c_215 = *(HT* volatile*)&a2;
                            endt = c_215;
                            if (found)
                            {
                                t3.n = c_210;
                                t3.t = c_215;
                                unsigned *ps_a = &e.a;
                                *ps_a = ti->m0;
                                c_215->FUN_00489cf0(&t3);
                                E* pos = m98.e;
                                e.c = ti->m5;
                                unsigned a_16 = ((cy << 16) + cx);
                                CellInfo* ci = FUN_00633220(a_16);
                                if (ci)
                                {
                                    ci->mb8 = m98.e - m98.b;
                                }
                                if (m98.cap != pos)
                                {
                                    if (pos != 0)
                                    {
                                        *pos = e;
                                    }
                                    m98.e++;
                                }
                                else
                                {
                                    Dummy dm;
                                    E* c_12 = *(E* volatile*)&pos;
                                    m98.FUN_00626240(c_12, &e, &dm, 1, 1);
                                }
                            }
                            cont:
                            ++ti;
                        }
                        while (ti != te);
                        if (hitself)
                        {
                            goto tail;
                        }
                    }
                }
                a1->FUN_0045d460(&key_s1);
                {
                    int x58b[8];
                    a3->FUN_004f0940(a3->count + 1);
                    a3->FUN_00624dd0(x58b, &key_s1);
                }
            }
        }
        tail:
        ;
    }
}
#pragma code_seg()
