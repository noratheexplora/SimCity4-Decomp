#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G4n_Sim { V64 V16 V4 V4 V1 virtual float GetSize(); };
extern G4n_Sim* g4n_sim;
extern float g4n_inv128;
__forceinline int G4n_Floor(float x)
{
    float t = x - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
__forceinline const unsigned char& G4n_Min(const unsigned char& a, const unsigned char& b) { return (b < a) ? b : a; }
struct V2_5400 { float x, z; };
struct V3_5400 { float x, y, z; };
struct G4n_Grid {
    char p0[0xc]; unsigned char w, h;
    void GetGridBounds(float* p, float r, unsigned char* out);
};
#pragma code_seg(".text$00515400")
void G4n_Grid::GetGridBounds(float* p, float r, unsigned char* out)
{
    float mx = g4n_sim->GetSize();
    float mz = g4n_sim->GetSize();
    float lo[2], hi[2]; float t;
    t = p[0] - r;
    if (t < 0.0f) lo[0] = 0.0f; else if (t > mx) lo[0] = mx; else lo[0] = t;
    t = p[2] - r;
    if (t < 0.0f) lo[1] = 0.0f; else if (t > mz) lo[1] = mz; else lo[1] = t;
    t = r + p[0];
    if (t < 0.0f) hi[0] = 0.0f; else if (t > mx) hi[0] = mx; else hi[0] = t;
    t = r + p[2];
    if (t < 0.0f) hi[1] = 0.0f; else if (t > mz) hi[1] = mz; else hi[1] = t;
    out[0] = (unsigned char)G4n_Floor(g4n_inv128 * lo[0]);
    out[1] = (unsigned char)G4n_Floor(g4n_inv128 * lo[1]);
    out[2] = (unsigned char)G4n_Floor(g4n_inv128 * hi[0]);
    out[3] = (unsigned char)G4n_Floor(g4n_inv128 * hi[1]);
    unsigned char mw = w - 1;
    out[2] = G4n_Min(out[2], mw);
    unsigned char mh = h - 1;
    out[3] = G4n_Min(out[3], mh);
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
// improves: 00515400
