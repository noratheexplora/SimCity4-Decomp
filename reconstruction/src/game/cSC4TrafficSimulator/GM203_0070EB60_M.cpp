struct G203B_0070EB60 {
    char pad[0x81c];
    bool has;
    int x0, y0, x1, y1;
    static const int& Min(const int& a, const int& b) { return b < a ? b : a; }
    static const int& Max(const int& a, const int& b) { return a < b ? b : a; }
    void Add(int a, int b, int c, int d);
};
#pragma code_seg(".text$0070EB60")
void G203B_0070EB60::Add(int a, int b, int c, int d) {
    if (has) {
        x0 = Min(x0, a);
        y0 = Min(y0, b);
        x1 = Max(x1, c);
        y1 = Max(y1, d);
    } else {
        x0 = a; y0 = b; x1 = c; y1 = d;
        has = true;
    }
}
#pragma code_seg()
