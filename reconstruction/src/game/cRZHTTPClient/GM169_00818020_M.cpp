struct G169P_00818020 { int cur; int total; unsigned pct; };
struct G169_00818020 {
    char pad[0x10]; int a10;
    void M817ed0(unsigned id, G169_00818020 *self, G169P_00818020 *p, int a);
    bool F(int a, unsigned cur, int total, unsigned *last);
};
#pragma code_seg(".text$00818020")
bool G169_00818020::F(int a, unsigned cur, int total, unsigned *last)
{
    if (a10 && total > 0x800) {
        G169P_00818020 p;
        p.cur = cur;
        p.total = (total == 0x7fffffff) ? 0 : total;
        p.pct = p.total ? cur * 100 / (unsigned)p.total : 0x32;
        if (p.pct > 100) p.pct = 100;
        if (p.pct - *last >= 10) {
            M817ed0(0x789af323, this, &p, a);
            *last = p.pct;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
