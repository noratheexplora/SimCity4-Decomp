//@@block 00725170
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct Node_00725170 { ushort xy; ushort pad; Node_00725170* parent; float g; float f; bool b10; bool b11; short pad2; Node_00725170* next; };
struct Open { Node_00725170* head; void FUN_00724670(Node_00725170*); void FUN_007246e0(Node_00725170*);  Open() { head = 0; } };
struct Pool_00725170 { char pad[0x3028]; int base; int end; int cnt; Node_00725170* FUN_00725010(uint); };
struct Occ_00725170 { V4 V1 V1 V1 virtual short f(int, int); };
struct OccM_00725170 { V4 V4 V1 virtual Occ_00725170* f(); };
struct City_00725170 { V64 V16 V4 V4 V4 V1 virtual int w(); virtual int h(); };
struct Row_00725170 { uchar* b; int p[2]; };
struct Grid_00725170 { Row_00725170* rows; };
struct Dm_00725170 { V16 V4 V4 virtual Grid_00725170* f(); };
extern OccM_00725170* DAT_00b43cf0_00725170;
extern City_00725170* DAT_00b43cec_00725170;
extern int DAT_00ab34d0_00725170[];
extern int DAT_00ab34e0_00725170[];
int FUN_00910003_00725170(void*, int, int);
float FUN_00724730_00725170(int, int, int, int);
struct WP_00725170 {
    int m0[3];
    char c[0x3028 - 0xc];
    int* m3028; int m302c; int m3030;
    int m3034; int m3038; int m303c;
    Open m3040;
    Dm_00725170* m3044;
    char c2[0x3058 - 0x3048];
    char m3058;
    void FUN_00724840_00725170();
    void FUN_00724c50(Node_00725170*, int, int, int);
    char F(int x0, int y0, int x1, int y1, int a5, int a6, int a7);
};
#pragma code_seg(".text$00725170")
char WP_00725170::F(int x0, int y0, int x1, int y1, int a5, int a6, int a7)
{
    int dx;
    int di;
    Node_00725170* cur;
    int cx, cy;
    WP_00725170* self = this;
    if (m3058)
    {
        FUN_00724840_00725170();
    }
    OccM_00725170* om = DAT_00b43cf0_00725170;
    short sa = om->f()->f(x0, y0);
    short sb = om->f()->f(x1, y1);
    if (sa == 0 || sa != sb)
    {
        return 0;
    }
    int w = DAT_00b43cec_00725170->w() - 1;
    int h = DAT_00b43cec_00725170->h() - 1;
    Grid_00725170* grid = m3044->f();
    m3040.Open::Open();
    Open* open = &m3040;
    int base = *m3028;
    Pool_00725170* pool = (Pool_00725170*)&c[0];
    pool->base = base;
    pool->end = base + 0x1c000;
    pool->cnt = 0;
    FUN_00910003_00725170(pool, 0, 0xc07);
    Node_00725170* n0 = pool->FUN_00725010(((uint)(uchar)x0 << 8) | (uint)y0);
    if (n0 == 0)
    {
        return 0;
    }
    {
        dx = x0 - x1;
        int dy = y0 - y1;
        int dd = dy * dy + dx * dx;
        n0->g = 0;
        n0->parent = 0;
        double a_63 = (double)dd;
        n0->f = (float)sqrt(a_63);
        open->FUN_00724670(n0);
    }
    if (open->head == 0)
    {
        return 0;
    }
    do
    {
        cur = open->head;
        open->head = cur->next;
        cx = cur->xy >> 8;
        cy = cur->xy & 0xff;
        if (cx == x1 && cy == y1)
        {
            goto done;
        }
        int i = 0;
        do
        {
            long nx = DAT_00ab34d0_00725170[i] + cx;
            if (nx >= 0 && nx <= w)
            {
                int ny = DAT_00ab34e0_00725170[i] + cy;
                if (ny >= 0 && ny <= h)
                {
                    uchar d = grid->rows[nx].b[ny];
                    uchar c_26 = d;
                    if (c_26 != 0 || (nx == x1 && ny == y1))
                    {
                        uint key = ((uint)(uchar)nx << 8) | (uint)ny;
                        {
                            Node_00725170* par = cur->parent;
                            if (par == 0 || par->xy != (ushort)key)
                            {
                                di = d;
                                float g = (40.0f - (float)di * 0.2f) * 0.1f + cur->g + 1.0f;
                                Node_00725170* n = ((Pool_00725170*)&self->c[0])->FUN_00725010(key);
                                if (!n->b10 || !(g >= n->g))
                                {
                                    if (!n->b11 || !(g >= n->g))
                                    {
                                        n->b11 = 0;
                                        n->g = g;
                                        n->f = FUN_00724730_00725170(nx, ny, x1, y1) + g;
                                        n->parent = cur;
                                        if (n->b10)
                                        {
                                            self->m3040.FUN_007246e0(n);
                                        }
                                        else
                                        {
                                            self->m3040.FUN_00724670(n);
                                            n->b10 = 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            i++;
        }
        while (i < 4);
        open = &self->m3040;
        cur->b10 = 0;
        cur->b11 = 1;
    }
    while (open->head);
    return 0;
    done:
    if (a6)
    {
        self->FUN_00724c50(cur, a6, a5, 0);
    }
    if (a7)
    {
        self->FUN_00724c50(cur, a7, a5, 1);
    }
    return 1;
}
#pragma code_seg()
