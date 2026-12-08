//@@block 005CFA60
struct G1 { char p[0x134]; int lvl; };
struct G0 { char p[0x18]; G1* g; };
extern G0* DAT_00b43cc4;
struct Rnd { int RangeS(int, int); unsigned Uniform(unsigned); };
extern Rnd DAT_00b22fb0;
extern unsigned DAT_00aa1e68[];
extern unsigned DAT_00aa1e74[];
struct Rect { float x0, y0, z0, x1, y1, z1; };
struct LRI {
    char state; char mode; char c2;
    int* b; int* e; int* c;
    int count; int idx; int cur; int step;
    void Init(char);
};
void FUN_0090cf63(void*);
struct CO {
    void Place(Rect*, int, unsigned);
    void F(Rect* rects, Rect* big);
};
#pragma code_seg(".text$005CFA60")
void CO::F(Rect* rects, Rect* big)
{
    if (DAT_00b43cc4->g->lvl >= 3)
    {
        unsigned n = DAT_00b22fb0.RangeS(2, 4);
        char ok = 1;
        for (unsigned i = 0; i < n; i++)
        {
            if (!ok)
                break;
            LRI it;
            it.state = 1;
            it.b = 0;
            it.e = 0;
            it.c = 0;
            it.idx = 0;
            it.cur = 0;
            it.step = 1;
            it.mode = 0;
            it.count = 8;
            it.c2 = 1;
            it.Init(1);
            int* b = it.b;
            int cnt = it.count;
            int cur = it.cur;
            int idx = it.idx;
            ok = 0;
            for (;;)
            {
                if (it.state == 2)
                    goto done;
                int v;
                if (!it.mode)
                {
                    if (idx >= it.e - b)
                        goto fail;
                    v = b[idx];
                }
                else
                {
                    if (idx >= cnt)
                        goto fail;
                    cur = (cur + it.step) % cnt;
                    v = cur;
                }
                idx++;
                Rect* r = &rects[v];
                if (r->x1 - r->x0 > 2.0f && r->z1 - r->z0 > 2.0f)
                {
                    ok = 1;
                    Place(&rects[v], 0, DAT_00aa1e68[DAT_00b22fb0.Uniform(3)]);
                    goto done;
                }
            }
        fail:
            it.state = 2;
        done:
            if (b)
                FUN_0090cf63(b);
        }
        unsigned m = DAT_00b22fb0.Uniform(2) + 1;
        for (unsigned j = 0; j < m; j++)
        {
            if (!(big->x1 - big->x0 > 2.0f) || !(big->z1 - big->z0 > 2.0f))
                break;
            Place(big, 1, DAT_00aa1e74[DAT_00b22fb0.Uniform(2)]);
        }
    }
}
#pragma code_seg()
// submitted: wave27-b; model claude-opus-5-5
// improves: 005CFA60
