//@@block 006D8710
#include <deque>
#include <algorithm>
struct Cell8710 { unsigned char x, y, c; };
struct PNode8710 { int a; PNode8710 *next; float d; char p[7]; char c13; short x; short y; };
struct Cn8710 { int a; float f; };
struct Sim8710 { Cn8710 *Nb(int x, int y); };
struct Dq8710 : std::deque<Cell8710> { void Reset(); };
struct Veh {
    char p0[0xc]; Sim8710 *sim; PNode8710 *path; char p14[0x60 - 0x14];
    float dist; char p64[0x74 - 0x64]; Dq8710 *cells; char p78[0x80 - 0x78];
    int mode; char p84[0x8c - 0x84]; int state; char p90[0xb8 - 0x90];
    unsigned w, h; char pc0[0xee - 0xc0]; short tx, ty; char dir;
    void Update();
};
#pragma code_seg(".text$006D8710")
void Veh::Update()
{
    PNode8710 *n = path;
    float *d = &dist;
    *d = n->d;
    while (n->next != 0) {
        PNode8710 *nx = n->next;
        if (nx->c13 == 1 && n->c13 != 1) {
            tx = n->x;
            short y = n->y;
            ty = y;
            nx = n->next;
            int ax = nx->x;
            int ex = tx;
            char dr;
            if (ax < ex)
                dr = 0;
            else if (ax > ex)
                dr = 2;
            else
                dr = nx->y >= y ? 3 : 1;
            dir = dr;
        }
        n = n->next;
    }
    dist -= n->d;
    *d = std::max(*d, 0.0f);
    if ((mode == 0 || mode == 3) && state != 3) {
        PNode8710 *p = path;
        int px = p->x;
        if ((unsigned)px >= w || (unsigned)(int)p->y >= h) {
            Cn8710 *c = sim->Nb(px, p->y);
            if (c != 0)
                *d = c->f + *d;
        }
    }
    if (cells != 0) {
        cells->Reset();
        PNode8710 *e = path;
        do {
            Cell8710 c;
            c.y = (unsigned char)e->y;
            c.x = (unsigned char)e->x;
            c.c = e->c13;
            cells->push_front(c);
            e = e->next;
        } while (e != 0);
    }
}
// submitted: wave23-c; model claude-opus-5-5
// improves: 006D8710
