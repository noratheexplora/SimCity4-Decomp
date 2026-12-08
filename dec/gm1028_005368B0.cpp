//@@block 005368B0
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, sin, cos, fabs)
#define PF(p, o) (*(float*)((char*)(p) + (o)))
#define PP(p, o) (*(char**)((char*)(p) + (o)))
struct FW_5368 { float v; void Approach(float target, float step); };
struct C_5368 { void Fn(float* v, float a2, float a3); };
static __forceinline void Finish_5368(char* self, float X, float Y)
{
    char* c2 = PP(self, 0x254);
    char* r = PP(c2, 0);
    float hi = PF(r, 0x14);
    float lo = -PF(r, 0x14);
    float v = PF(c2, 0x1c8) * PF(r, 0x1c) * Y * 0.025f;
    if (v < lo) v = lo;
    else if (v > hi) v = hi;
    PF(PP(self, 0x254), 0x10c) = v;
    float hi2 = PF(r, 0xc);
    float lo2 = -PF(r, 0xc);
    float v2 = X * PF(r, 0x24) * 0.025f;
    if (v2 < lo2) v2 = lo2;
    else if (v2 > hi2) v2 = hi2;
    PF(PP(self, 0x254), 0x104) = v2;
}
#pragma code_seg(".text$005368B0")
void C_5368::Fn(float* v, float a2, float a3)
{
    float oy = 0.0f;
    float ox = 0.0f;
    float oz = 0.0f;
    float len = sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    if (len > 0.0f) {
        float x = v[0], z = v[2];
        char* c = PP(this, 0x254);
        float inv = 1.0f / sqrt(z * z + x * x);
        float hx = x * inv, hy = 0.0f * inv, hz = z * inv;
        float ang = PF(c, 0xe8) * 0.0017453292f * 0.5f * 0.5f;
        float sn = sin(ang);
        float qw = cos(ang);
        float qx = 0.0f * sn;
        float qz = 0.0f * sn;
        float qy = sn;
        float qn = 1.0f / sqrt(qw * qw + qx * qx + qy * qy + qz * qz);
        qw = qw * qn; qz = qz * qn; qy = qy * qn; qx = qx * qn;
        float zz2 = qz * qz * 2.0f;
        float yz2 = qy * qz * 2.0f;
        float xz2 = qx * qz * 2.0f;
        float wz2 = qw * qz * 2.0f;
        float yy2 = qy * qy * 2.0f;
        float tx = PF(this, 0x58), ty = PF(this, 0x5c), tz = PF(this, 0x60);
        float xy2 = qx * qy * 2.0f;
        float wy2 = qw * qy * 2.0f;
        float xx2 = qx * qx * 2.0f;
        float wx2 = qw * qx * 2.0f;
        float m0 = 1.0f - (xx2 + yy2);
        float m1 = yz2 - wx2;
        float m2 = wy2 + xz2;
        float m6 = xz2 - wy2;
        float m7 = xy2 + wz2;
        float m8 = 1.0f - (yy2 + zz2);
        float rx = m2 * tz + m1 * ty + m0 * tx;
        float rz = m7 * ty + tz * m8 + m6 * tx;
        float il = 1.0f / sqrt(rz * rz + rx * rx);
        float fx = rx * il, fy = 0.0f * il, fz = rz * il;
        float dot = fz * hz + fy * hy + fx * hx;
        float cx = fy * hz - fz * hy;
        float cy = fz * hx - hz * fx;
        float cz = hy * fx - fy * hx;
        float cl = sqrt(cz * cz + cy * cy + cx * cx);
        float ax = PF(c, 0xd0) * 0.3f;
        float az = PF(c, 0xd8) * 0.3f;
        float ay = 0.0f;
        float mag = sqrt(az * az + ax * ax);
        float mag2 = mag;
        if (mag > 0.0f) {
            float im = 1.0f / mag;
            ax = ax * im;
            ay = im * 0.0f;
            az = az * im;
        }
        float proj = (ax * fx + az * fz + ay * fy) * mag2;
        float side = (float)fabs(az * hz + ay * hy + ax * hx);
        if (side < 0.4f && mag2 > 2.0f) {
            char* m = PP(c, 0x94) + 0x24;
            float ax2 = PF(c, 0xd0) * 0.3f;
            float az2 = PF(c, 0xd8) * 0.3f;
            char* s = PP(this, 0x258);
            FW_5368 X;
            X.v = PF(s, 0);
            float lx = az2 * PF(m, 0x1c) + ax2 * PF(m, 4) + PF(m, 0x10) * 0.0f;
            float lz = az2 * PF(m, 0x24) + ax2 * PF(m, 0xc) + PF(m, 0x18) * 0.0f;
            float k = 1.0f / PF(m, 0x34);
            float vx = lx * k;
            float vz = lz * k;
            float t = a3 * 100.0f;
            X.Approach(vx * 10.0f, t);
            FW_5368 Y;
            Y.v = -PF(s, 4);
            Y.Approach(vz * -10.0f, t);
            FW_5368 Z;
            Z.v = PF(s, 0xc);
            Z.Approach(vx * -1.0f, t);
            PF(s, 0) = X.v;
            PF(PP(this, 0x258), 4) = -Y.v;
            PF(PP(this, 0x258), 0xc) = Z.v;
            Finish_5368((char*)this, X.v, Y.v);
            return;
        }
        if (cy > 0.0f) {
            if (dot > 0.0f) { ox = cl * -10.0f; oz = cl * 20.0f; }
            else { ox = -10.0f; oz = 20.0f; }
        } else {
            if (dot > 0.0f) { ox = cl * 10.0f; oz = cl * -20.0f; }
            else { ox = 10.0f; oz = -20.0f; }
        }
        if (!(dot > 0.0f) && !(mag2 < 5.0f)) {
            if (!(proj > 5.0f)) goto slow;
            oy = proj * -10.0f;
        } else {
            char* s = PP(this, 0x258);
            float hiY = (1.0f - cl) * 50.0f;
            float loY = proj * -10.0f;
            oy = (len / a2 - proj) * 0.2f - PF(s, 4);
            if (oy < loY) oy = loY;
            else if (oy > hiY) oy = hiY;
        }
        if (oy < -100.0f) oy = -100.0f;
        else if (oy > 100.0f) oy = 100.0f;
    }
slow:
    {
        char* s = PP(this, 0x258);
        float s0 = PF(s, 0);
        float step = a3 * 100.0f;
        float ns = -step;
        float d = ox - s0;
        if (d < ns) d = ns;
        else if (d > step) d = step;
        float X = d + s0;
        float y0 = -PF(s, 4);
        ns = -step;
        d = oy - y0;
        if (d < ns) d = ns;
        else if (d > step) d = step;
        float Y = d + y0;
        float z0 = PF(s, 0xc);
        ns = -step;
        d = oz - z0;
        if (d < ns) d = ns;
        else if (d > step) d = step;
        float Z = d + z0;
        PF(PP(this, 0x258), 0) = X;
        PF(PP(this, 0x258), 4) = -Y;
        if (Z < -100.0f) Z = -100.0f;
        else if (Z > 100.0f) Z = 100.0f;
        PF(PP(this, 0x258), 0xc) = Z;
        Finish_5368((char*)this, X, Y);
    }
}
#pragma code_seg()


