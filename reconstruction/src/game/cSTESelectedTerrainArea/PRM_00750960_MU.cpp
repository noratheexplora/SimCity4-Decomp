//@@block 00750960
template <class T> struct W_prmw_00750960_00750960 { T v; W_prmw_00750960_00750960() {} W_prmw_00750960_00750960(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00750960_00750960 &operator=(T x) { v = x; return *this; } };
struct Cell75_00750960_00750960 { float a; W_prmw_00750960_00750960<float> h; char pad[24]; };
extern Cell75_00750960_00750960 *DAT_00b4c758_00750960_00750960;
extern Cell75_00750960_00750960 *DAT_00b4c75c_00750960_00750960;
__forceinline const float &Max75_00750960_00750960(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &H75_00750960_00750960(unsigned i) { return Max75_00750960_00750960(DAT_00b4c758_00750960_00750960[i].h, DAT_00b4c75c_00750960_00750960[i].h); }
struct STE75_00750960_00750960 { char p[0xc0]; unsigned w; void DetermineQuadCoordinates(float *out, unsigned idx); };
#pragma code_seg(".text$00750960")
void STE75_00750960_00750960::DetermineQuadCoordinates(float *out, unsigned idx)
{
    unsigned w = this->w;
    out[0] = (float)(int)(idx % w) * 16.0f;
    {
        float *c = out;
        float z = (float)(int)(idx / w) * 16.0f;
        float * c_4 = c;
        c_4[2] = z;
        c_4[1] = H75_00750960_00750960(idx);
        *(int *)&c[5] = *(int *)&c[0];
        float z16 = z + 16.0f;
        c[7] = z16;
        c[6] = H75_00750960_00750960(idx + this->w);
        float x16 = c[0] + 16.0f;
        c[12] = z16;
        c[10] = x16;
        c[11] = H75_00750960_00750960(idx + this->w + 1);
        c[15] = x16;
        c[17] = z;
        c[16] = H75_00750960_00750960(idx + 1);
    }
}
#pragma code_seg()
