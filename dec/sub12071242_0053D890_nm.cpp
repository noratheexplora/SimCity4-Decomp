//@@block 0053D890
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct PIPt {
    float x, y, z;
    PIPt() {}
    PIPt(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline PIPt &operator=(const PIPt &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline PIPt operator-(const PIPt &o) const { return PIPt(x - o.x, y - o.y, z - o.z); }
    __forceinline float Len1() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Len2() const { return (float)sqrt(z * z + y * y + x * x); }
    __forceinline PIPt operator*(float s) const { return PIPt(x * s, y * s, z * s); }
    __forceinline PIPt operator+(const PIPt &o) const { return PIPt(x + o.x, y + o.y, z + o.z); }
};
struct PIVecP { PIPt *b, *e, *cap; };
__forceinline float PLen(const float &x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct cSC4PathInfo { bool GetPathMidpoint(PIVecP *path, PIPt *out); };
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0053D890")
bool cSC4PathInfo::GetPathMidpoint(PIVecP *path, PIPt *out)
{
    bool res = false;
    PIPt cur;
    if (path)
    {
        float total = 0.0f;
        PIPt * c_639 = *(PIPt * *)&(path->b);
        unsigned n = path->e - c_639;
        if (n != 0)
        {
            cur = *c_639;
            if (n > 1)
            {
                unsigned c = n - 1;
                PIPt *q = c_639 + 1;
                {
                    unsigned k_180 = c;
                    do
                    {
                        total += (*q - cur).Len1();
                        cur = *q;
                        q++;
                    }
                    while (--k_180);
                }
            }
            float half = total * 0.5f;
            float acc = 0.0f;
            cur = *c_639;
            if (n > 1)
            {
                int off = sizeof(PIPt);
                unsigned c = n - 1;
                do
                {
                    PIPt *q = (PIPt *)((char *)path->b + off);
                    PIPt d = *q - cur;
                    float len = d.Len2();
                    float s = len + acc;
                    if (s >= half)
                    {
                        res = true;
                        PIPt dn = d * (1.0f / len);
                        *out = dn * (half - acc) + cur;
                    }
                    else
                    {
                        cur = *q;
                        acc = s;
                    }
                    off += sizeof(PIPt);
                }
                while (--c);
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
// fixes-bug: best draft read d.z before computing it (uninitialised z in the segment length)
// improves: 0053D890
