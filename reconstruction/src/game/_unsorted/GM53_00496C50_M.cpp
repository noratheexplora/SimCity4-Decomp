struct G53V_00496C50 {
    int pad;
    int *last, *end;
    void Insert(int *pos, int *val, int *const *pv, int n, int m);
    void Push(int *val);
};
#pragma code_seg(".text$00496C50")
void G53V_00496C50::Push(int *val) {
    if (last != end) {
        if (last) *last = *val;
        last++;
        return;
    }
    Insert(last, val, &val, 1, 1);
}
#pragma code_seg()
