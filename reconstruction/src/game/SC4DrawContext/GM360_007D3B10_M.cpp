struct Q_7D3B10_007D3B10 { int x, y, z; };
struct T_7D3B10_007D3B10 {
    int a0, a1, a2, a3, a4, a5; Q_7D3B10_007D3B10 q; char c; char pad[3];
    int b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11, b12, b13, b14, b15;
    T_7D3B10_007D3B10 *Assign(const T_7D3B10_007D3B10 *p);
};
#pragma code_seg(".text$007D3B10")
T_7D3B10_007D3B10 *T_7D3B10_007D3B10::Assign(const T_7D3B10_007D3B10 *p)
{
    a0 = p->a0; a1 = p->a1; a2 = p->a2; a3 = p->a3; a4 = p->a4; a5 = p->a5;
    q = p->q;
    c = p->c;
    b0 = p->b0; b1 = p->b1; b2 = p->b2; b3 = p->b3; b4 = p->b4; b5 = p->b5; b6 = p->b6; b7 = p->b7;
    b8 = p->b8; b9 = p->b9; b10 = p->b10; b11 = p->b11; b12 = p->b12; b13 = p->b13; b14 = p->b14; b15 = p->b15;
    return this;
}
#pragma code_seg()

