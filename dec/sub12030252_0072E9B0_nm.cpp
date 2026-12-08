//@@block 0072E9B0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct ZoneRect {
    int x0, y0, x1, y1;
    void* vt10; int n14; int m18, m1c; void** arr20;
};
struct ZoneNode { ZoneNode* next; ZoneNode* prev; };
struct ZoneRef { virtual void v0(); virtual void v1(); virtual void Release(); };
extern void* PTR_FUN_00a86364;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_005e5620(void*);
struct ZoneDev {
    char pad0[0x9a]; char b9a; char pad9b[0xa4 - 0x9b];
    ZoneRect* ra4; char pada8[0xcc - 0xa8];
    int cc; int d0;
    unsigned char DrawStreet(int x0, int y0, int x1, int y1, int k);
    short CreateLot(int x, int y, int a, int b, ZoneNode** list, ZoneRef** ref);
    void SimpleParcellize(int every);
};
#pragma code_seg(".text$0072E9B0")
void ZoneDev::SimpleParcellize(int every)
{
    {
        void **c_464;
        ZoneNode *c_229;
        ZoneNode *n;
        int cnt;
        ZoneRect *q;
        ZoneRect *r;
        {
            void *a_25;
            {
                ZoneRef *ref;
                ZoneRect* c_391 = *(ZoneRect* *)&ra4;
                r = c_391;
                int x, y;
                char fx, fy;
                switch (cc)
                {
                    case 0:
                    if (!(d0 != 3))
                    {
                        x = r->x0;
                        y = r->y0;
                        fy = 1;
                        fx = 1;
                    }
                    else
                    {
                        x = r->x1;
                        y = r->y0;
                        fx = 0;
                        fy = 1;
                    }
                    break;
                    case 1:
                    x = r->x1;
                    fx = 0;
                    L0F:
                    if (d0 == 0)
                    {
                        y = r->y0;
                        fy = 1;
                        break;
                    }
                    goto L45;
                    case 2:
                    if (3 == d0)
                    {
                        x = r->x0;
                        y = r->y1;
                        fx = 1;
                        fy = 0;
                        break;
                    }
                    x = r->x1;
                    fx = 0;
                    L45:
                    y = r->y1;
                    fy = 0;
                    break;
                    case 3:
                    x = r->x0;
                    fx = 1;
                    goto L0F;
                    case -1:
                    default:
                    x = every;
                    y = every;
                    break;
                }
                if (b9a)
                {
                    cnt = 0;
                    while (r->x0 <= x)
                    {
                        if (x > r->x1)
                        {
                            break;
                        }
                        if (cnt >= every && x - r->x0 >= 2 && r->x1 - x >= 2)
                        {
                            cnt = 0;
                            DrawStreet(x, r->y0, x, r->y1, 0);
                        }
                        else
                        {
                            cnt++;
                        }
                        if (fx != 0)
                        {
                            x++;
                        }
                        else
                        {
                            x--;
                        }
                    }
                    cnt = 0;
                    {
                        int yy = y;
                        while (r->y0 <= yy)
                        {
                            if (yy > r->y1)
                            {
                                break;
                            }
                            if (!(cnt < every || yy - r->y0 < 2 || r->y1 - yy < 2))
                            {
                                cnt = 0;
                                int a_682 = r->x1;
                                DrawStreet(r->x0, yy, a_682, yy, cnt);
                            }
                            else
                            {
                                cnt++;
                            }
                            if (fy)
                            {
                                yy++;
                            }
                            else
                            {
                                yy--;
                            }
                        }
                    }
                }
                {
                    every = r->x0;
                    while (every <= r->x1)
                    {
                        for (int iy = r->y0; iy <= r->y1; iy++)
                        {
                            ref = 0;
                            {
                                ZoneNode* head = (ZoneNode*)FUN_0090cf54(0xc);
                                {
                                    ZoneNode* list;
                                    {
                                        ZoneNode* c_106 = head;
                                        c_106->next = c_106;
                                    }
                                    head->prev = head;
                                    list = head;
                                    {
                                        ZoneRef** a_379 = &ref;
                                        CreateLot(every, iy, 1, 1, (&list), a_379);
                                    }
                                }
                                if (ref)
                                {
                                    ref->Release();
                                }
                                n = head->next;
                                while (n != head)
                                {
                                    ZoneNode* t = n;
                                    {
                                        c_229 = n;
                                        n = c_229->next;
                                    }
                                    FUN_0090cf63(t);
                                }
                                ZoneNode* c_520 = head;
                                ZoneNode* c_509 = c_520;
                                c_509->next = c_509;
                                *(&head->prev) = c_520;
                                FUN_0090cf63(c_520);
                            }
                        }
                        every++;
                    }
                }
            }
            q = ra4;
            ZoneRect* c_478 = q;
            if (c_478)
            {
                {
                    unsigned i = 0;
                    q->vt10 = &PTR_FUN_00a86364;
                    void** c_540 = q->arr20;
                    if (c_540)
                    {
                        while (i < q->n14)
                        {
                            {
                                a_25 = q->arr20[i];
                                FUN_005e5620(a_25);
                            }
                            i++;
                        }
                        c_464 = q->arr20;
                        {
                            void* a_450 = c_464;
                            FUN_005e5620(a_450);
                        }
                    }
                }
                {
                    ZoneRect* c_320 = q;
                    FUN_005e5620(c_320);
                }
                ra4 = 0;
                return;
            }
        }
    }
    ra4 = 0;
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
// fixes-bug: best draft: case 3 is an empty break with its body dead (orig sets x=x0, fx=1, goto d0 test), case 2 d0==3 leaves fy unset (fy=0 after break), first DrawStreet passes cnt instead of 0
// improves: 0072E9B0
