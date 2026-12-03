struct G52_00478890 {
    int pad;
    char *last;
    char *end;
    void push(const char *x);
    void Ins_00461a10(char *pos, const char *x, const char *const *xp, int n, int m);
};
#pragma code_seg(".text$00478890")
void G52_00478890::push(const char *x)
{
    if (last != end) {
        if (last)
            *last = *x;
        ++last;
        return;
    }
    Ins_00461a10(last, x, &x, 1, 1);
}
#pragma code_seg()
