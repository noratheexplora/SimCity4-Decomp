struct C50_00505240 {
    float x, y;
    C50_00505240(float a, float b) : x(a), y(b) {}
    C50_00505240 Mul(const C50_00505240& o) const;
};
#pragma code_seg(".text$00505240")
C50_00505240 C50_00505240::Mul(const C50_00505240& o) const
{
    C50_00505240 a(*this);
    float ny = a.y * o.x + a.x * o.y;
    a.x = a.x * o.x - a.y * o.y;
    a.y = ny;
    return a;
}
#pragma code_seg()
