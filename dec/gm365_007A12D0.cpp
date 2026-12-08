struct V365o {
    int pad;
    unsigned *last, *end;
    void Ins(unsigned *pos, unsigned *val, unsigned *pv, int n, int m);
};
struct T365o {
    char pad[0x18];
    V365o v;
    void Push(unsigned x);
};
#pragma code_seg(".text$007A12D0")
void T365o::Push(unsigned x)
{
    V365o *p = &v;
    unsigned *l = p->last;
    if (l != p->end) {
        if (l) *l = x;
        p->last++;
        return;
    }
    p->Ins(l, &x, &x, 1, 1);
}
#pragma code_seg()

