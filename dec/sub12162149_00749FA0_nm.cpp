#include <deque>
#include <vector>

struct Rec830 { unsigned a; unsigned cell; unsigned nb[5]; };
struct Cell830 { float h; char pad[0x20]; };
struct RecVec830 : std::vector<Rec830> {
    __forceinline void Push(const Rec830 &x)
    {
        Rec830 *e = _M_finish;
        if (e != _M_end_of_storage._M_data) {
            if (e)
                *e = x;
            _M_finish = e + 1;
        } else
            _M_insert_overflow(e, x, std::__false_type(), 1, true);
    }
};
extern unsigned DAT_00b0d60c;
extern float DAT_00b0d614;
struct Terr830 {
    char pad[0x38];
    unsigned w, h;
    char pad40[0x6c - 0x40];
    Cell830 *grid;
    char pad70[0x7c - 0x70];
    float base;
    unsigned FUN_00741680(unsigned);
    void FUN_00744220(RecVec830 *);
    bool FUN_00749fa0(std::deque<unsigned> *q);
};
#pragma code_seg(".text$00749FA0")
bool Terr830::FUN_00749fa0(std::deque<unsigned> *q)
{
    int n = q->size();
    if ((unsigned)n < DAT_00b0d60c)
        return false;
    RecVec830 out;
    bool res = false;
    for (int i = 0; i < n; i++) {
        Rec830 rec;
        rec.cell = (*q)[i];
        rec.a = FUN_00741680((*q)[i]);
        int d = rec.cell - rec.a;
        float sum = grid[rec.cell].h - base;
        int step = d;
        int k = 0;
        do {
            unsigned c = step + rec.cell;
            rec.nb[k] = c;
            unsigned x = c % w, y = c / w;
            if (x >= w || y >= h || grid[c].h < base)
                goto fail;
            sum += grid[c].h - base;
            step += d;
            k++;
        } while (k < 5);
        if (sum > DAT_00b0d614) {
            out.Push(rec);
            continue;
        }
fail:
        Rec830 *b = out.begin();
        if ((unsigned)(out.end() - b) > DAT_00b0d60c) {
            FUN_00744220(&out);
            res = true;
        }
        out.erase(b, out.end());
    }
    if (out.size() > DAT_00b0d60c) {
        FUN_00744220(&out);
        res = true;
    }
    return res;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00749FA0
