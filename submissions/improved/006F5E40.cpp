#include <vector>
extern const float DAT_00ab2a34;
__forceinline int FtoI(float f) { union { float f; int i; } u; u.f = f + DAT_00ab2a34; return u.i - 0x4b400000; }
__forceinline int Clamp255(int v) { if (v > 255) return 255; if (v < 0) return 0; return v; }
__forceinline int Clamp255b(int v) { return v > 255 ? 255 : (v < 0 ? 0 : v); }
struct G145_006F5E40 {
    char pad[0x98]; float scale;
    void F(int r, int c, std::vector<std::vector<short> > &src, std::vector<std::vector<unsigned char> > &dst);
};
#pragma code_seg(".text$006F5E40")
void G145_006F5E40::F(int r, int c, std::vector<std::vector<short> > &src, std::vector<std::vector<unsigned char> > &dst)
{
    dst[r][c] = (unsigned char)Clamp255(FtoI(src[r][c] * scale));
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded best (0.156) is wrong code: it stores the scale float into a member (+0x98), its >255 branch writes nothing, and it relies on volatile; this is a clean version with the real vector<vector<short>>/vector<vector<unsigned char>> parameters
// improves: 006F5E40
