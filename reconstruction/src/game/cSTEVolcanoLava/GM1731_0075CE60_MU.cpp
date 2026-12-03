extern const float DAT_00ab456c_0075CE60[];
struct G153V_0075CE60_0075CE60 { float x, y, z, w, u, v, a, b; };
struct G153_0075CE60_0075CE60 {
    char pad[0x38];
    int cols;
    int rows;
    char pad2[4];
    G153V_0075CE60_0075CE60 *verts;
    void AssignSurfaceTextureCoordinates(int idx);
};
#pragma code_seg(".text$0075CE60")
void G153_0075CE60_0075CE60::AssignSurfaceTextureCoordinates(int idx)
{
    float s = DAT_00ab456c_0075CE60[idx] * 0.00109375f;
    for (int r = 0; r < rows; r++) {
        int base = r * cols;
        for (int c = 0; c < cols; c++) {
            verts[base + c].u = s * verts[base + c].x;
            verts[base + c].v = s * verts[base + c].z;
        }
    }
}
#pragma code_seg()
