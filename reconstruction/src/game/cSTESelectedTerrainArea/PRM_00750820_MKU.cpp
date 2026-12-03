//@@block 00750820
template <class T> struct W_prmw_00750820 { T v; W_prmw_00750820() {} W_prmw_00750820(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00750820 &operator=(T x) { v = x; return *this; } };
struct Cell75_00750820 { float a; W_prmw_00750820<float> h; char pad[24]; };
extern Cell75_00750820 *DAT_00b4c758_00750820;
extern Cell75_00750820 *DAT_00b4c75c_00750820;
__forceinline const float &Max75_00750820(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &H75_00750820(unsigned i) { return Max75_00750820(DAT_00b4c758_00750820[i].h, DAT_00b4c75c_00750820[i].h); }
struct STE75_00750820 { char p[0xc0]; unsigned w; void DetermineQuadCoordinates(float *out, unsigned idx); };
#pragma code_seg(".text$00750820")
void STE75_00750820::DetermineQuadCoordinates(float *out, unsigned idx)
{
    unsigned w = this->w;
    float x16;
    out[0] = (float)(int)(idx % w) * 16.0f;
    float * c_164 = out;
    {
        float z = (float)(int)(idx / w) * 16.0f;
        float * c_151 = c_164;
        c_151[2] = z;
        c_151[1] = H75_00750820(idx);
        {
            x16 = c_151[0] + 16.0f;
            c_151[3] = x16;
            c_151[5] = z;
            {
                unsigned a_33 = idx + 1;
                c_151[4] = H75_00750820(a_33);
            }
            c_151[6] = x16;
        }
        float z16 = z + 16.0f;
        c_151[8] = z16;
        unsigned a_1 = idx + this->w + 1;
        c_151[7] = H75_00750820(a_1);
        c_151[11] = z16;
        float * c_109 = c_151;
    }
    *(int *)&out[9] = *(int *)&out[0];
    {
        unsigned a_124 = this->w + idx;
        float * c_152 = out;
        c_152[10] = H75_00750820(a_124);
    }
}
#pragma code_seg()
