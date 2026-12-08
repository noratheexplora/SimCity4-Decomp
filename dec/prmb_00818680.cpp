//@@block 00818680
typedef unsigned int uint;
extern void* PTR_FUN_00a80810[];
extern int DAT_00abf8a0[];
struct Sb { char* b; char* e; char* c; short FUN_004089b0(const void*, int, int, char*); uint FUN_0044aa00(int, int); };
struct Zs { void* v; Sb s; int f; long FUN_00414250(); };
int __cdecl FUN_00818490(const void*);
int __cdecl FUN_009ef536(const char*, const char*, ...);
int __cdecl FUN_00817df0(const char*, int);
int __cdecl FUN_00817e70(const char*);
uint __cdecl FUN_009ef84a(const char*);
void __cdecl FUN_0090cf63(void*);
__forceinline bool lp(uint y) { return ((y & 3) == 0 && y % 100 != 0) || y % 400 == 0; }
#pragma code_seg(".text$00818680")
char FUN_00818680(const Sb* src, int* wday, int* mday, int* mon, uint* year, int* yday, uint* hr, uint* mi, uint* sc)
{
    const char* d;
    char al_;
    char b0[48];
    char b1[48];
    char b3[48];
    char b4[48];
    char b6[48];
    char b7[144];
    {
        char b5[48];
        Zs z;
        uint a_108;
        uint c_1268;
        int *c_54;
        if (src)
        {
            d = (const char*)src + 4;
        }
        else
        {
            d = 0;
        }
        z.s.FUN_004089b0(d, 0, (-1), (&al_));
        z.v = PTR_FUN_00a80810;
        {
            int *ps_f = &z.f;
            *ps_f = 0;
        }
        {
            int t = FUN_00818490(src);
            {
                char b2[48];
                {
                    char* p = z.s.b;
                    const Sb* c_378 = *(const Sb* volatile*)&src;
                    const Sb* c_1322 = c_378;
                    if ((uint)(((const Sb*)((const char*)c_1322 + 4))->e - ((const Sb*)((const char*)c_1322 + 4))->b) < 0x30)
                    {
                        if (t == 1)
                        {
                            char* c_1219 = p;
                            c_1219[3] = ' ';
                            p[7] = ' ';
                            p[0xb] = ' ';
                            p[0x13] = ' ';
                            p[0x16] = ' ';
                            if (FUN_009ef536(p, "%s%s%s%s%s%s%s%s", b0, b1, b2, b3, b4, b5, b6, b7) != 8)
                            {
                                goto fail;
                            }
                            *wday = FUN_00817df0(b0, 0);
                            *mday = FUN_009ef84a(b1);
                            *mon = FUN_00817e70(b2);
                            {
                                uint y = FUN_009ef84a(b3);
                                *year = y;
                                if (y < 0x32)
                                {
                                    uint c_1387 = y;
                                    *year = c_1387 + 2000;
                                }
                                else
                                {
                                    if (y < 100)
                                    {
                                        uint c_1259 = y;
                                        *year = c_1259 + 1900;
                                    }
                                }
                            }
                            {
                                a_108 = *year;
                                {
                                    bool l = lp(a_108);
                                    c_54 = yday;
                                    *yday = DAT_00abf8a0[*mon] + (l != 0) + *mday + 1;
                                }
                            }
                            *hr = FUN_009ef84a(b4);
                            *mi = FUN_009ef84a(b5);
                            uint* c_170 = sc;
                            *sc = FUN_009ef84a(b6);
                            FUN_0090cf63(p);
                            return 1;
                        }
                        if (t != 2)
                        {
                            if (t != 3)
                            {
                                if (4 != t)
                                {
                                    goto fail;
                                }
                                {
                                    uint pos = z.s.FUN_0044aa00(0x3a, 0);
                                    char* c_224 = p;
                                    c_224[pos] = ' ';
                                    c_224[pos + 2] = ' ';
                                    uint sz = z.s.e - c_224;
                                    if (pos >= sz)
                                    {
                                        goto fail;
                                    }
                                    if (pos + 2 >= sz)
                                    {
                                        goto fail;
                                    }
                                }
                                if (FUN_009ef536(p, "%s%s%s%s%s%s%s", b0, b1, b2, b3, b4, b5, b6) != 7)
                                {
                                    goto fail;
                                }
                                *wday = FUN_00817df0(b0, 0);
                                *mon = FUN_00817e70(b1);
                                *mday = FUN_009ef84a(b2);
                                *hr = FUN_009ef84a(b3);
                                *mi = FUN_009ef84a(b4);
                                *sc = FUN_009ef84a(b5);
                                {
                                    uint y = FUN_009ef84a(b6);
                                    *year = y;
                                    uint c_205 = y;
                                    if (c_205 < 0x32)
                                    {
                                        *year = c_205 + 2000;
                                    }
                                    else
                                    {
                                        if (c_205 < 100)
                                        {
                                            *year = c_205 + 1900;
                                        }
                                    }
                                }
                                {
                                    bool l = lp(*year);
                                    *yday = DAT_00abf8a0[*mon] + (l != 0) + *mday + 1;
                                }
                                z.FUN_00414250();
                                return 1;
                            }
                        }
                        {
                            uint pos = z.s.FUN_0044aa00(0x2c, 0);
                            {
                                uint sz = z.s.e - p;
                                if (pos >= sz)
                                {
                                    goto fail;
                                }
                                if (pos + 0x11 >= sz)
                                {
                                    goto fail;
                                }
                            }
                            p[pos] = ' ';
                            {
                                p[pos + 4] = ' ';
                            }
                            p[pos + 8] = ' ';
                            if (t == 2)
                            {
                                p[pos + 0xe] = ' ';
                                c_1268 = pos;
                                p[c_1268 + 0x11] = ' ';
                            }
                            else
                            {
                                p[pos + 0x10] = ' ';
                                p[pos + 0x13] = ' ';
                            }
                        }
                        if (FUN_009ef536(p, "%s%s%s%s%s%s%s%s", b0, b1, b2, b3, b4, b5, b6, b7) != 8)
                        {
                            goto fail;
                        }
                        *mday = FUN_009ef84a(b1);
                        *mon = FUN_00817e70(b2);
                        *wday = FUN_00817df0(b0, 1);
                        {
                            uint y = FUN_009ef84a(b3);
                            uint c_1379 = y;
                            *year = c_1379;
                            uint c_1204 = c_1379;
                            if (c_1204 < 0x32)
                            {
                                *year = c_1204 + 2000;
                            }
                            else
                            {
                                if (c_1204 < 100)
                                {
                                    *year = c_1204 + 1900;
                                }
                            }
                        }
                        {
                            uint a_402 = *year;
                            char l = lp(a_402);
                            {
                                *yday = DAT_00abf8a0[*mon] + (l != 0) + *mday + 1;
                            }
                        }
                        *hr = FUN_009ef84a(b4);
                        *sc = FUN_009ef84a(b6);
                        *mi = FUN_009ef84a(b5);
                        z.FUN_00414250();
                        return 1;
                        fail:
                        if (p)
                        {
                            FUN_0090cf63(p);
                        }
                        return 0;
                    }
                    else
                    {
                        goto fail;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
