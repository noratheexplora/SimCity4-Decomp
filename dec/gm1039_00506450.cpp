//@@block 00506450
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct OB2 {
    float c, s;
    __forceinline OB2 Inverse() const { OB2 r; r.c = c; r.s = -s; return r; }
    OB2 operator*(const OB2& b) const;
};
struct OBB {
    char valid; char p1[3]; float cx, cy, ex, ey; char p14[8]; OB2 rot;
    bool Intersects(const OBB* o);
};
#pragma code_seg(".text$00506450")
bool OBB::Intersects(const OBB* o)
{
    if (!valid || !o->valid) return false;
    float dx = o->cx - cx;
    float dy = o->cy - cy;
    OB2 inv = rot.Inverse();
    float lx = inv.c * dx - inv.s * dy;
    float ly = dy * inv.c + inv.s * dx;
    OB2 rel = rot.Inverse() * o->rot;
    float m = -rel.s;
    if ((float)fabs(lx) - ((float)fabs(rel.c * o->ex) + (float)fabs(m * o->ey) + ex) > 0.0f) return false;
    if ((float)fabs(ly) - ((float)fabs(rel.c * o->ey) + (float)fabs(rel.s * o->ex) + ey) > 0.0f) return false;
    float ac = (float)fabs(rel.c);
    if ((float)fabs(rel.c * lx + rel.s * ly) - (ac * ex + (float)fabs(rel.s) * ey + o->ex) > 0.0f) return false;
    if ((float)fabs(m * lx + rel.c * ly) - ((float)fabs(m) * ex + ac * ey + o->ey) > 0.0f) return false;
    return true;
}
#pragma code_seg()



