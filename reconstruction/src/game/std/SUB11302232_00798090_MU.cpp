//@@block 00798090
struct cPoint_00798090 { int x, y; };
struct cRect_00798090 {
    int l, t, r, b;
    cRect_00798090 Offset(const cPoint_00798090& p) const;
};
#pragma code_seg(".text$00798090")
cRect_00798090 cRect_00798090::Offset(const cPoint_00798090& p) const
{
    cRect_00798090 res = *this;
    int dy = p.y;
    int dx = p.x;
    res.l += dx;
    res.t += dy;
    res.r += dx;
    res.b += dy;
    return res;
}
#pragma code_seg()
// submitted: wave6-c; model claude-opus-5-5
