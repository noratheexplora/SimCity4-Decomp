struct G141It_00432150 {
    int a, b, c, d;
    G141It_00432150& PlusEq(int n);
    G141It_00432150 Plus(int n) const;
};
#pragma code_seg(".text$00432150")
G141It_00432150 G141It_00432150::Plus(int n) const {
    G141It_00432150 t = *this;
    t.PlusEq(n);
    return t;
}
#pragma code_seg()
