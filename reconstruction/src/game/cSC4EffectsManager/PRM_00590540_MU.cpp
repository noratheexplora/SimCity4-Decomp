//@@block 00590540
template <class T> struct W_prmw_00590540 { T v; W_prmw_00590540() {} W_prmw_00590540(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00590540 &operator=(T x) { v = x; return *this; } };
struct A_00590540_00590540 { char p[12]; A_00590540_00590540 &operator=(const A_00590540_00590540 &); };
struct B_00590540_00590540 { char p[12]; B_00590540_00590540 &operator=(const B_00590540_00590540 &); };
struct M_00590540_00590540 { A_00590540_00590540 a; B_00590540_00590540 b; float f; };
struct P_00590540_00590540 { int x, y; };
struct G_00590540_00590540 {
    char pad[0xd28]; M_00590540_00590540 m; int g; float h; bool flag; P_00590540_00590540 pt; W_prmw_00590540<unsigned> z;
    void F(const M_00590540_00590540 *s, const P_00590540_00590540 *p, unsigned z2);
};
#pragma code_seg(".text$00590540")
void G_00590540_00590540::F(const M_00590540_00590540 *s, const P_00590540_00590540 *p, unsigned z2)
{
    m = *s;
    g = 0;
    h = 1.0f / m.f;
    if (p != 0)
    {
        flag = true;
        pt = *p;
        z = z2;
    }
    else
    {
        flag = false;
    }
}
#pragma code_seg()
