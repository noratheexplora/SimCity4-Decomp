struct G127_El_00431AF0 { char c[3]; };
struct G127_It_00431AF0 {
    G127_El_00431AF0 *cur;
    G127_El_00431AF0 *first;
    G127_El_00431AF0 *last;
    G127_El_00431AF0 **node;
    void SetNode(G127_El_00431AF0 **nn) { node = nn; first = *nn; last = first + 42; }
    void Add(int n);
};
#pragma code_seg(".text$00431AF0")
void G127_It_00431AF0::Add(int n)
{
    int offset = n + (cur - first);
    if (offset >= 0 && offset < 42) {
        cur += n;
    } else {
        int nodeOff = offset > 0 ? offset / 42 : -((-offset - 1) / 42) - 1;
        SetNode(node + nodeOff);
        cur = first + (offset - nodeOff * 42);
    }
}
#pragma code_seg()
