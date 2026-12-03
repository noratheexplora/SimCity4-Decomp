//@@block 00440420
struct Spiral10_00440420 {
    int x, z, nx, nz, minX, minZ, maxX, maxZ, f20, dir;
    char f28; char xAxis; unsigned char mask;
    void SetNextEndpoint_00440420();
    bool DoXZEnd();
};
#pragma code_seg(".text$00440420")
bool Spiral10_00440420::DoXZEnd()
{
    if (mask == 0xf)
        return false;
    if (xAxis) {
        if (dir > 0) {
            if (x > maxX) { mask |= 1; SetNextEndpoint_00440420(); x = nx; z = nz; return DoXZEnd(); }
            SetNextEndpoint_00440420(); if (z < minZ) z = minZ;
        } else {
            if (x < minX) { mask |= 2; SetNextEndpoint_00440420(); x = nx; z = nz; return DoXZEnd(); }
            SetNextEndpoint_00440420(); if (z > maxZ) z = maxZ;
        }
    } else {
        if (dir > 0) {
            if (z > maxZ) { mask |= 4; SetNextEndpoint_00440420(); x = nx; z = nz; return DoXZEnd(); }
            SetNextEndpoint_00440420(); if (x > maxX) x = maxX;
        } else {
            if (z < minZ) { mask |= 8; SetNextEndpoint_00440420(); x = nx; z = nz; return DoXZEnd(); }
            SetNextEndpoint_00440420(); if (x < minX) x = minX;
        }
    }
    return true;
}
#pragma code_seg()







