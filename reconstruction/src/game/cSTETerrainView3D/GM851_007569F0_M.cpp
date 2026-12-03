//@@block 007569F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct C_756 { int h; char p[0x20]; };
struct VX_756 { int a; int h; char p[0x18]; };
struct Rc_756 { int x0, y0, x1, y1; };
struct Ter_756 { V16 V4 V4 V4 V1 virtual float H29(); char p4[0x68]; C_756* m6c; };
extern int g_756_b4c74c, g_756_b4c748, g_756_b4c744;
extern VX_756* g_756_b4c758;
void __cdecl Edge_756(int, int, int, float);
struct X_756 { char p0[0x20]; Ter_756* m20; void F(Rc_756*); };
#pragma code_seg(".text$007569F0")
void X_756::F(Rc_756* r)
{
    Ter_756* t = m20;
    C_756* cells = t->m6c;
    float hh = t->H29();
    for (int y = r->y0; y <= r->y1; y++) {
        int x = r->x0;
        int idx = g_756_b4c74c * y + x;
        for (; x <= r->x1; x++, idx++) {
            C_756* c = &cells[idx];
            g_756_b4c758[idx].h = c->h;
            if (y == g_756_b4c748) Edge_756(0, x, c->h, hh);
            if (x == g_756_b4c744) Edge_756(1, g_756_b4c748 - y, c->h, hh);
            if (y == 0) Edge_756(2, g_756_b4c744 - x, c->h, hh);
            if (x == 0) Edge_756(3, y, c->h, hh);
        }
    }
}
#pragma code_seg()



