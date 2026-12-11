struct TPt_00740BB0 { float x, z; };
struct cSTETerrain_00740BB0 {
    char pad[0x28]; unsigned cellsX; unsigned cellsZ;
    void ComputeSpans(TPt_00740BB0* pts, int* lo, int* hi, int* minZ, int* maxZ);
};
extern float kInvCell_00740BB0;
#pragma code_seg(".text$00740BB0")
void cSTETerrain_00740BB0::ComputeSpans(TPt_00740BB0* pts, int* lo, int* hi, int* minZ, int* maxZ)
{
    *minZ = 0x7fffffff;
    *maxZ = 0x80000000;
    for (int k = 0; k < 4; k++) {
        int z = (int)(kInvCell_00740BB0 * pts[k].z);
        if (z > *maxZ) *maxZ = z;
        if (z < *minZ) *minZ = z;
    }
    if (*minZ < 0) *minZ = 0;
    if ((unsigned)*maxZ > cellsZ) *maxZ = cellsZ;
    for (int z = *minZ; z <= *maxZ; z++) {
        lo[z] = 0x7fffffff;
        hi[z] = 0x80000000;
        float fz = (float)z * 16.0f;
        for (int i = 0; i < 4; i++) {
            int j = (i + 1) % 4;
            if ((pts[i].z <= fz && pts[j].z > fz) || (pts[j].z <= fz && fz < pts[i].z)) {
                int x;
                if (pts[i].x == pts[j].x)
                    x = (int)(kInvCell_00740BB0 * pts[i].x);
                else
                    x = (int)((float)(int)(pts[i].x + (pts[j].x - pts[i].x) / (pts[j].z - pts[i].z) * (fz - pts[i].z)) * kInvCell_00740BB0);
                if (x < lo[z]) lo[z] = x;
                if (x > hi[z]) hi[z] = x;
            }
        }
        if (lo[z] < 0) lo[z] = 0;
        hi[z]++;
        if ((unsigned)hi[z] > cellsX) hi[z] = cellsX;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
