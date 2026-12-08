#include <vector>
typedef std::vector<unsigned char> BV;
typedef std::vector<unsigned short> SV;
struct BVV : public std::vector<BV> { void resize(size_type n, const BV &x); };
class X {
public:
    char pad[0x958];
    __int64 scale;
    void Emit(BVV *v, int a, int b, int c);
    void Build(const std::vector<SV> &src, int a, int b, int c);
};
#pragma code_seg(".text$007A2AE0")
void X::Build(const std::vector<SV> &src, int a, int b, int c)
{
    int n = src.size();
    int w = src[0].size();
    BVV v;
    v.resize(n, BV());
    BV *rows = v.begin();
    for (int i = 0; i < n; i++) {
        BV &r = rows[i];
        r.resize(w, 0);
        for (int x = 0; x < w; x++) {
            unsigned val = (unsigned)((unsigned __int64)((__int64)src[i][x] * scale) >> 16);
            if (val > 0xff)
                val = 0xff;
            r[x] = (unsigned char)val;
        }
    }
    Emit(&v, a, b, c);
}
#pragma code_seg()
// submitted: draft7-a; model claude-opus-5-5
// improves: 007A2AE0
// cleaner: real STLport vector<vector<uchar>>, no volatile
