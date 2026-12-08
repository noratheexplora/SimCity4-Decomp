//@@block 007306C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R4752 { int x0, y0, x1, y1; };
struct Item752 { char kind; char p[0x33]; };
struct Vec752 { Item752* b; Item752* e; };
struct Lot752 {
    V4 V4 virtual float Height(); V4 V4 V4 V4 V1 V1 V1
};
struct LotA752 { V4 V4 V4 V1 V1 virtual char Plopped(); V4 V4 virtual Vec752* Items(); };
struct LotB752 { V4 V4 virtual float Height(); };
struct Net752 {
    V4 V4 virtual char Has20(int f); virtual char Has24(int f); V1 V1 virtual int Type(); V16 V4 V1 V1 V1 V1 V1 virtual int Conn(int k);
};
struct Pol752 { V16 V4 V4 V4 V1 virtual float Min(void* k, char c); };
struct Occ752 { V4 V4 V4 virtual int Zone(int x, int y); };
struct Reg752 { char Includes(int x, int y); };
struct Dev752 { V4 V4 V1 virtual char Occupied(int x, int y); int Check(R4752 r, int a, void* lot); void* Net(int x, int y, int f); };
struct Z752 {
    char p0[0x24]; int sx; int sy; char p2c[0x10]; Occ752* occ; char p40[0xc]; Pol752* pol; char p50[0x50]; Reg752* reg;
    int Can(R4752 r, int a, void* lot);
};
extern int Tb752_ab3680[];
extern int Tb752_ab3780[];
void __cdecl Dec752(void* lot, Item752* it, R4752* r, int a, int* cx, int* cy, int* q, int* m, int* k);
char __cdecl Ne752(int a, int b);
#define BASE ((Dev752*)((char*)this - 4))
#pragma code_seg(".text$007306C0")
int Z752::Can(R4752 r, int a, void* lotv)
{
    LotA752* lot = (LotA752*)lotv;
    int res = 8;
    int plop = lot->Plopped();
    int x, y, v, cx, cy, q, m, k, conn;
    Item752* it;
    Item752* last;
    Net752* net;
    if (plop)
    {
        res = BASE->Check(r, a, lot);
        if (res != 8)
        {
            goto end;
        }
    }
    {
        float f = pol->Min(&r, plop);
        if (((LotB752*)lot)->Height() < f)
        {
            return 4;
        }
    }
    for (x = r.x0; x <= r.x1; x++)
    {
        for (y = r.y0; y <= r.y1; y++)
        {
            v = 0;
            if (x < 0 || x >= sx || y < 0 || y >= sy || (reg != 0 && !reg->Includes(x, y)))
            {
            }
            else
            {
                if (!plop && BASE->Occupied(x, y))
                {
                    v = 1;
                }
                else
                {
                    net = (Net752*)BASE->Net(x, y, 0x1f4f);
                    if (net != 0)
                    {
                        if (net->Has20(0x200000))
                        {
                            v = 3;
                        }
                        else
                        {
                            Vec752* vec = lot->Items();
                            it = vec->b;
                            last = vec->e;
                            v = 3;
                            Item752* c_301 = last;
                            for (; it != c_301; it++)
                            {
                                if (it->kind == 7)
                                {
                                    Dec752(lot, it, &r, a, &cx, &cy, &q, &m, &k);
                                    if (cx == x)
                                    {
                                        if (y == cy)
                                        {
                                            if ((net->Type() & 0x1fff) != Tb752_ab3680[k])
                                            {
                                                break;
                                            }
                                            conn = net->Conn(k);
                                            if (Ne752(q, conn) && Ne752(conn, m))
                                            {
                                                v = 8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    else
                    {
                        unsigned bit = 1 << occ->Zone(x, y);
                        if (bit & 0xfc00)
                        {
                            v = (~(bit >> 13) & 4) | 3;
                        }
                        else
                        {
                            v = 8;
                        }
                    }
                }
            }
            if (v < res)
            {
                res = v;
            }
        }
    }
    if (res != 8)
    {
        goto end;
    }
    {
        Vec752* vec = lot->Items();
        it = vec->b;
        last = vec->e;
    }
    if (it == last)
    {
        goto end;
    }
    goto body;
    do
    {
        body:
        if (it->kind == 7)
        {
            int* t;
            int sh;
            Dec752(lot, it, &r, a, &cx, &cy, &q, &m, &k);
            sh = 0;
            for (t = Tb752_ab3780; (int)t < (int)(Tb752_ab3780 + 4); t++)
            {
                unsigned nx = t[1] + cx;
                unsigned ny = t[0] + cy;
                if (nx < (unsigned)sx && ny < (unsigned)sy
                    && ((int)nx < r.x0 || (int)ny < r.y0 || (int)nx > r.x1 || (int)ny > r.y1)
                    && (m & (0xff << sh)))
                {
                    int f = Tb752_ab3680[k];
                    if (f & 0x1f4f)
                    {
                        f = 0x1f4f;
                    }
                    net = (Net752*)BASE->Net(nx, ny, f);
                    if (net != 0 && net->Has24(0x600000))
                    {
                        if (res > 3)
                        {
                            res = 3;
                        }
                        break;
                    }
                }
                sh += 8;
            }
        }
        it++;
    }
    while (it != last);
    end:
    return res;
}
#pragma code_seg()
