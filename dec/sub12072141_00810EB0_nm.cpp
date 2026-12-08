//@@block 00810EB0
#define AT(T,o) (*(T*)((char*)this+(o)))
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V4 V4 V4 V4
struct St { V4 V4 V1 V1 V1 virtual void Seek(int); V1 V1 virtual char Read(void*, unsigned); };
struct Ob { V4  V1 V1 virtual void Do(int, int, int); virtual char Busy(); };
void* FUN_009eeb70(void*, const void*, int);
struct BV { char* b; char* e; char* c; void FUN_004618e0(char*, unsigned, char*); };
struct Dec { char FUN_008117a0(void*, void*, unsigned); char FUN_008115f0(void*, unsigned); unsigned FUN_00811b80(); };
__forceinline int* copy_(int* first, int* last, int* dest)
{
    if (last == first) return dest;
    int n = (char*)last - (char*)first;
    FUN_009eeb70(dest, first, n);
    return (int*)((char*)dest + n);
}
struct C { char f(); };
#pragma code_seg(".text$00810EB0")
char C::f()
{
    {
        int x;
        char **pe;
        {
            int *e;
            if ((AT(char, 0x194)))
            {
                if ((AT(char, 0x195)))
                {
                    int sig, size, tmp4;
                    unsigned offs[3];
                    St* st = AT(St*, 0x120);
                    if (!st->Read(&sig, 4) || !st->Read(&size, 4))
                    {
                        return 0;
                    }
                    else
                    {
                        AT(int, 0x1e4) += size;
                        {
                            unsigned n = AT(unsigned short, 0x1ba);
                            {
                                char ok = 1;
                                AT(int, 0x1ec)++;
                                int i = 0;
                                unsigned* po = offs;
                                do
                                {
                                    if (i >= n)
                                    {
                                        break;
                                    }
                                    else
                                    {
                                        st = *(St* *)&st;
                                        if (ok && st->Read(po, 4))
                                        {
                                            ok = 1;
                                        }
                                        else
                                        {
                                            ok = 0;
                                        }
                                    }
                                    ++i;
                                    unsigned* c_81 = po;
                                    ++po;
                                }
                                while (ok);
                                offs[i] = sig + (0x3ffffffd - i) * 4;
                                unsigned sz = offs[1] - offs[0] - 4;
                                unsigned j = 0;
                                if (ok)
                                {
                                    char ** c_701 = *(char ** *)&pe;
                                    pe = (char**)((char*)this + 0x20c);
                                    do
                                    {
                                        if (j >= n)
                                        {
                                            break;
                                        }
                                        BV* v = (BV*)(pe - 1);
                                        char c = 0;
                                        char* c_238 = v->b;
                                        char* c_23 = c_238;
                                        if (sz < (unsigned)(*pe - v->b))
                                        {
                                            e = (int*)*pe;
                                            char* c_189 = v->b;
                                            char* c_677 = *(char* *)&v->b;
                                            {
                                                int* a_9 = (int*)(c_677 + sz);
                                                *pe = (char*)copy_(e, e, a_9);
                                            }
                                        }
                                        else
                                        {
                                            {
                                                BV* c_678 = v;
                                                unsigned sz_ip848 = (c_678->b - *pe) + sz;
                                                c_678->FUN_004618e0(*pe, sz_ip848, (&c));
                                            }
                                        }
                                        St* c_104 = st;
                                        if (0 == ok || !(c_104->Read(&tmp4, 4)) || !(c_104->Read(c_23, sz)))
                                        {
                                            ok = 0;
                                        }
                                        else
                                        {
                                            ok = 1;
                                        }
                                        ++j;
                                        pe += 3;
                                    }
                                    while (ok);
                                }
                                if (!ok)
                                {
                                    return 0;
                                }
                                else
                                {
                                    int cnt = sz / 15;
                                    Dec* d = &AT(Dec, 0x198);
                                    {
                                        int r;
                                        if (n == 2)
                                        {
                                            Dec* c_230 = d;
                                            r = c_230->FUN_008117a0(AT(void*, 0x208), AT(void*, 0x214), cnt);
                                        }
                                        else
                                        {
                                            r = d->FUN_008115f0(AT(void*, 0x208), cnt);
                                        }
                                        if (r && !AT(Ob*, 0x190)->Busy() && 0x20a8a < d->FUN_00811b80())
                                        {
                                            AT(Ob*, 0x190)->Do(0x400, 0, 1);
                                            return r;
                                        }
                                        return r;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (AT(St*, 0x120)->Read(&x, 4))
        {
            AT(St*, 0x120)->Seek(x - 8);
        }
    }
    return 1;
}
#pragma code_seg()




// submitted: devol-tool; model none (volatile removed by script)
// improves: 00810EB0
// cleaner: volatile removed (automatic)
