struct RD { unsigned char a, b, c; };
struct DqIt {
    RD *cur; RD *first; RD *last; RD **node;
    void Add(int n);
    DqIt operator+(int n) const { DqIt t = *this; t.Add(n); return t; }
    RD &operator*() const { return *cur; }
    RD &operator[](int n) const { return *(*this + n); }
    int operator-(const DqIt &x) const { return 42 * (node - x.node - 1) + (cur - first) + (x.last - x.cur); }
};
struct Dq {
    DqIt start; DqIt finish;
    int size() const { return finish - start; }
    RD &operator[](int n) { return start[n]; }
};
struct Disp {
    char p00[0x2c]; int m2c; int m30; char p34[0x128 - 0x34]; Dq legs;
    char Snap();
    void setNextPathLeg();
};
#pragma code_seg(".text$00434230")
void Disp::setNextPathLeg()
{
    int size;
    do {
        int idx = m2c;
        m30 = idx;
        size = legs.size();
        int type = legs[idx].c;
        if (size > idx) {
            do {
                int j = m2c;
                if (type != legs[j].c) break;
                m2c = ++j;
            } while (size > m2c);
        }
        if (Snap()) return;
        if (m30 != m2c) return;
        if (type == 0xfe) return;
    } while (m30 < size);
}
#pragma code_seg()
// submitted: draft4-b; model claude-opus-5-5
// improves: 00434230
