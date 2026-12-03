// 0054D8D0: FP1 V3 dir table; dot written d.x*p.x + p.y*d.y + d.z*p.z (operand order inside the middle product decides sum order)
#define P54_0054D8D0(n) virtual void p##n();
struct V3_54D_0054D8D0 {
    float x, y, z;
    V3_54D_0054D8D0() {}
    V3_54D_0054D8D0(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_54D_0054D8D0(const V3_54D_0054D8D0& o) : x(o.x), y(o.y), z(o.z) {}
    V3_54D_0054D8D0& operator=(const V3_54D_0054D8D0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    
};
struct Obj54_0054D8D0 {
    P54_0054D8D0(0) P54_0054D8D0(1) P54_0054D8D0(2) P54_0054D8D0(3) P54_0054D8D0(4) P54_0054D8D0(5) P54_0054D8D0(6) P54_0054D8D0(7) P54_0054D8D0(8) P54_0054D8D0(9)
    P54_0054D8D0(10) P54_0054D8D0(11) P54_0054D8D0(12) P54_0054D8D0(13) P54_0054D8D0(14) P54_0054D8D0(15) P54_0054D8D0(16) P54_0054D8D0(17) P54_0054D8D0(18) P54_0054D8D0(19)
    P54_0054D8D0(20) P54_0054D8D0(21) P54_0054D8D0(22) P54_0054D8D0(23) P54_0054D8D0(24) P54_0054D8D0(25) P54_0054D8D0(26) P54_0054D8D0(27) P54_0054D8D0(28) P54_0054D8D0(29)
    P54_0054D8D0(30) P54_0054D8D0(31) P54_0054D8D0(32) P54_0054D8D0(33) P54_0054D8D0(34) P54_0054D8D0(35) P54_0054D8D0(36) P54_0054D8D0(37) P54_0054D8D0(38) P54_0054D8D0(39)
    P54_0054D8D0(40) P54_0054D8D0(41) P54_0054D8D0(42) P54_0054D8D0(43) P54_0054D8D0(44) P54_0054D8D0(45) P54_0054D8D0(46) P54_0054D8D0(47) P54_0054D8D0(48) P54_0054D8D0(49)
    P54_0054D8D0(50) P54_0054D8D0(51) P54_0054D8D0(52)
    virtual bool Allowed(int dir, int mask, unsigned char i);
};
struct C54_0054D8D0 {
    unsigned char pad[0x1f7];
    unsigned char flags;
    int F(Obj54_0054D8D0* o, V3_54D_0054D8D0* p, unsigned char* out, char check);
};
#pragma code_seg(".text$0054D8D0")
int C54_0054D8D0::F(Obj54_0054D8D0* o, V3_54D_0054D8D0* p, unsigned char* out, char check)
{
    V3_54D_0054D8D0 d[4];
    d[0] = V3_54D_0054D8D0(-1.0f, 0.0f, 0.0f);
    d[1] = V3_54D_0054D8D0(0.0f, 0.0f, -1.0f);
    d[2] = V3_54D_0054D8D0(1.0f, 0.0f, 0.0f);
    d[3] = V3_54D_0054D8D0(0.0f, 0.0f, 1.0f);
    float best = -2.0f;
    *out = 0xff;
    for (unsigned char i = 0; i < 4; i++)
    {
        float v = d[i].x * p->x + p->y * d[i].y + d[i].z * p->z;
        if (v > best && (!check || o->Allowed(flags & 0xf, 0xff, i)))
        {
            *out = i;
            best = v;
        }
    }
    if (*out != 0xff && best >= 0.6f)
        return 1;
    return 0;
}
#pragma code_seg()
