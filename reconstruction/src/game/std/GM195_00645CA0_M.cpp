void *__cdecl G195_move_9EEB70(void *d, const void *s, int n);
struct G195_V_00645CA0 {
    unsigned long *start, *finish, *eos;
    void Ovf_0051CA60(unsigned long *pos, const unsigned long *x, const unsigned long *const *tag, unsigned n, bool atend);
    unsigned long *Insert(unsigned long *pos, const unsigned long *x);
};
#pragma code_seg(".text$00645CA0")
unsigned long *G195_V_00645CA0::Insert(unsigned long *pos, const unsigned long *x)
{
    unsigned n = pos - start;
    if (finish != eos) {
        if (pos == finish) {
            if (finish) *finish = *x;
            ++finish;
        } else {
            if (finish) *finish = *(finish - 1);
            ++finish;
            unsigned long c = *x;
            int cb = (char *)finish - (char *)pos - 8;
            if (cb > 0) G195_move_9EEB70((char *)finish - cb - 4, pos, cb);
            *pos = c;
        }
    } else {
        Ovf_0051CA60(pos, x, &x, 1, false);
    }
    return start + n;
}
#pragma code_seg()
