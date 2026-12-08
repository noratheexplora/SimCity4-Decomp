// NM 007D7F00 GetTerrainVertexColors: orig 1086 B, ours 1052 B; FP1 V3 header (copy of vf23 result, c*s, M*d2 + c*L); frame 0x68 vs 0x6c (one local missing) so most remaining lines are slot offsets; diff lines 337 -> 310 (loose score 45).
//@@block 007D7F00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

#define ONE_7F00 1.0f
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_7F00;
inline float LenV_7F00(struct V3_7F00 v);
struct V3_7F00 {
    float x, y, z;
    V3_7F00() {}
    V3_7F00(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_7F00(const V3_7F00& o) : x(o.x), y(o.y), z(o.z) {}
    V3_7F00& operator=(const V3_7F00& o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3_7F00 operator-() const { return V3_7F00(-x, -y, -z); }
    V3_7F00 operator-(const V3_7F00& o) const { return V3_7F00(x - o.x, y - o.y, z - o.z); }
    V3_7F00 operator+(const V3_7F00& o) const { return V3_7F00(x + o.x, y + o.y, z + o.z); }
    V3_7F00 operator*(float f) const { return V3_7F00(x * f, y * f, z * f); }
    V3_7F00 operator*(const V3_7F00& o) const { return V3_7F00(x * o.x, y * o.y, z * o.z); }
    V3_7F00& operator+=(const V3_7F00& o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3_7F00& operator-=(const V3_7F00& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3_7F00& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = ONE_7F00 / Length(); x *= inv; y *= inv; z *= inv; }
    void Normalize2() { float inv = ONE_7F00 / LenV_7F00(*this); x *= inv; y *= inv; z *= inv; }
};
static __forceinline unsigned char F2B_7F00(float f)
{
    float t = f + 49152.0f;
    unsigned i = *(unsigned*)&t - 0x47400000;
    return (unsigned char)(i - (i >> 8));
}

struct cSC4LightingManager_7F00 {
    V16 V4 V1 V1 V1
    virtual V3_7F00* vf23(V3_7F00* out, const V3_7F00& n);
    V3_7F00* BendShadowedNormal(V3_7F00* out, const V3_7F00& n, float d);
    void GetTerrainVertexColors(int iz, int ix, int count, const V3_7F00* nrm, int nstride, unsigned char* out, int ostride);
};

#pragma code_seg(".text$007D7F00")
void cSC4LightingManager_7F00::GetTerrainVertexColors(int iz, int ix, int count, const V3_7F00* nrm, int nstride, unsigned char* out, int ostride)
{
    if (M(char,0x1d4)) {
        float px = (float)ix * M(float,0x144);
        float pz = (float)iz * M(float,0x144);
        if (count > 0) {
            unsigned char* o = out + 2;
            int xi = ix;
            int n = count;
            do {
                V3_7F00 dv = V3_7F00(px, 0.0f, pz) - *(V3_7F00*)&M(float,0x14c);
                float d = dv.x * M(float,0x158) + dv.z * M(float,0x160) + dv.y * M(float,0x15c);
                float d2 = d * d;
                int idx = M(int,0x1c8) * xi + M(int,0x1cc) * iz + M(int,0x1d0);
                float diff = M(float*,0x198)[idx] - M(float*,0x18c)[idx];
                V3_7F00 c;
                if (diff > 0.0f) {
                    V3_7F00 t1, t2;
                    c = *vf23(&t2, *BendShadowedNormal(&t1, *nrm, diff));
                } else {
                    V3_7F00 t3;
                    c = *vf23(&t3, *nrm);
                }
                V3_7F00 sh = c * (1.0f - d2);
                o[-2] = F2B_7F00(sh.x);
                o[-1] = F2B_7F00(sh.y);
                o[0] = F2B_7F00(sh.z);
                V3_7F00 col = *(V3_7F00*)&M(float,0x168) * d2 + c * *(V3_7F00*)&M(float,0x70);
                o[1] = F2B_7F00(col.x);
                o[2] = F2B_7F00(col.y);
                o[3] = F2B_7F00(col.z);
                px += M(float,0x144);
                nrm = (const V3_7F00*)((const char*)nrm + nstride);
                o += ostride;
                ++xi;
            } while (--n);
        }
        return;
    }
    if (count > 0) {
        int n = count;
        unsigned char* o = out + 2;
        do {
            V3_7F00 t;
            const V3_7F00* p = vf23(&t, *nrm);
            float cx = p->x, cy = p->y, cz = p->z;
            o[-2] = F2B_7F00(cx);
            o[-1] = F2B_7F00(cy);
            o[0] = F2B_7F00(cz);
            o[1] = F2B_7F00(cx * M(float,0x70));
            o[2] = F2B_7F00(cy * M(float,0x74));
            o[3] = F2B_7F00(cz * M(float,0x78));
            nrm = (const V3_7F00*)((const char*)nrm + nstride);
            o += ostride;
        } while (--n);
    }
}
#pragma code_seg()


