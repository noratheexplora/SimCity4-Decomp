//@@block 004F8EA0
struct G133V_004F8EA0_004F8EA0 { float x, y, z;
    G133V_004F8EA0_004F8EA0() {}
    G133V_004F8EA0_004F8EA0(float a, float b, float c) : x(a), y(b), z(c) {}
    G133V_004F8EA0_004F8EA0(const G133V_004F8EA0_004F8EA0 &o) : x(o.x), y(o.y), z(o.z) {}
    G133V_004F8EA0_004F8EA0 operator-(const G133V_004F8EA0_004F8EA0 &o) const { return G133V_004F8EA0_004F8EA0(x - o.x, y - o.y, z - o.z); }
};
struct G133O_004F8EA0_004F8EA0 { char pad[0x3c]; G133V_004F8EA0_004F8EA0 mn, mx; };
extern G133O_004F8EA0_004F8EA0 *DAT_00b43dd8_004F8EA0;
struct G133T_004F8EA0_004F8EA0 { void Update(); void G133F_004f8920_004F8EA0(G133V_004F8EA0_004F8EA0 *size, G133V_004F8EA0_004F8EA0 *mn); };
#pragma code_seg(".text$004F8EA0")
void G133T_004F8EA0_004F8EA0::Update()
{
    G133O_004F8EA0_004F8EA0 *o = DAT_00b43dd8_004F8EA0;
    if (o)
    {
        G133V_004F8EA0_004F8EA0 mx = o->mx;
        G133V_004F8EA0_004F8EA0 mn = o->mn;
        G133V_004F8EA0_004F8EA0 sz = mx - mn;
        G133V_004F8EA0_004F8EA0 * a_3 = &mn;
        G133F_004f8920_004F8EA0(&sz, a_3);
    }
}
#pragma code_seg()
