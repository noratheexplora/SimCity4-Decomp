struct V3_7F6770 { float x, y, z; };
struct V2_7F6770 { float x, z; V2_7F6770() {} V2_7F6770(float a, float b) : x(a), z(b) {} };
struct F_007F6770 {
    char a[0x180];
    float p180, p184, p188, p18c, p190, p194, p198, p19c;
    char b[0x208 - 0x1a0];
    float p208, p20c, p210, p214, p218, p21c, p220, p224;
    bool T(const V3_7F6770& a, const V3_7F6770& b);
};
//@@block 007F6770
#pragma code_seg(".text$007F6770")
bool F_007F6770::T(const V3_7F6770& a, const V3_7F6770& b)
{
    V2_7F6770 n(-p214, p210);
    V2_7F6770 lo, hi;
    if (n.x > 0.0f) { hi.x = a.x; lo.x = b.x; } else { hi.x = b.x; lo.x = a.x; }
    if (n.z > 0.0f) { hi.z = a.z; lo.z = b.z; } else { hi.z = b.z; lo.z = a.z; }
    if ((lo.x - p208) * p214 - (lo.z - p20c) * p210 < 0.0f
        && (hi.x - p218) * p224 - (hi.z - p21c) * p220 > 0.0f) {
        V3_7F6770 pn, pf;
        if (p180 > 0.0f) { pn.x = a.x; pf.x = b.x; } else { pn.x = b.x; pf.x = a.x; }
        if (p184 > 0.0f) { pn.y = a.y; pf.y = b.y; } else { pn.y = b.y; pf.y = a.y; }
        if (p188 > 0.0f) { pn.z = a.z; pf.z = b.z; } else { pn.z = b.z; pf.z = a.z; }
        if (pn.y * p194 + pn.z * p198 + pn.x * p190 + p19c > 0.0f
            && pf.y * p184 + pf.z * p188 + pf.x * p180 + p18c > 0.0f)
            return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// improves: 007F6770
