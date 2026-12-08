//@@block 0074AB60
extern unsigned DAT_00ab3b80[];
extern unsigned DAT_00ab3ba4[];
struct Cell { float f; char pad[0x1e]; unsigned short flags; };
void* FUN_0090cf54(unsigned);
struct Deq {
    unsigned* cur; unsigned* first; unsigned* last; unsigned** node;
    int p10; int p14; int p18; int p1c;
    unsigned** map;
    void FUN_006db4a0(int, int);
    __forceinline void PushFront(unsigned i) {
        if (cur != first) {
            unsigned* p = cur - 1;
            if (p != 0) *p = i;
            cur -= 1;
        } else {
            if ((unsigned)(node - map) < 1) FUN_006db4a0(1, 1);
            unsigned* b = (unsigned*)FUN_0090cf54(0x80);
            node[-1] = b;
            unsigned** nd = node - 1;
            node = nd;
            unsigned* fb = *nd;
            first = fb;
            unsigned* la = fb + 0x20;
            last = la;
            unsigned* p = la - 1;
            cur = p;
            if (p != 0) *p = i;
        }
    }
};
struct Grid {
    char p0[0x38];
    unsigned w; unsigned h;
    char p40[0x2c];
    Cell* cells;
    char p70[0xc];
    float thresh;
    void FUN_0074ab60(unsigned idx, Deq* q, unsigned short fl);
};
#pragma code_seg(".text$0074AB60")
void Grid::FUN_0074ab60(unsigned idx, Deq* q, unsigned short fl)
{
    unsigned y = idx / w;
    unsigned x = idx % w;
    int d = 7;
    idx = (unsigned)(d - 1);
    for (;;)
    {
        unsigned ax = DAT_00ab3b80[d] + x;
        idx = (unsigned)(DAT_00ab3ba4[d] + y);
        if (ax < w)
        {
            if (idx < h && cells[w * idx + ax].f < thresh)
            {
                break;
            }
        }
        if (--d < 0)
        {
            return;
        }
    }
    if (idx < 0)
    {
        idx = 7;
    }
    {
        int start = d;
        char done;
        do
        {
            done = 0;
            if (idx != start)
            {
                do
                {
                    unsigned nx = DAT_00ab3b80[idx] + x;
                    unsigned ny = DAT_00ab3ba4[idx] + y;
                    if (--idx < 0)
                    {
                        idx = 7;
                    }
                    if (nx < w && ny < h)
                    {
                        unsigned i = w * ny + nx;
                        Cell* c = &cells[i];
                        unsigned short c_27;
                        c_27 = c->flags;
                        unsigned short c_3 = c_27;
                        unsigned short f = c_3;
                        if ((f & 0x10) != 0 && (f & fl) == 0)
                        {
                            cells[i].flags |= fl;
                            q->PushFront(i);
                            x = nx;
                            y = ny;
                            done = 1;
                            break;
                        }
                        if (c->f > thresh)
                        {
                            break;
                        }
                    }
                }
                while (idx != start);
            }
            start = (idx - 4) & 7;
            idx = start - 1;
            if (idx < 0)
            {
                idx = 7;
            }
        }
        while (done != 0);
    }
}
#pragma code_seg()
