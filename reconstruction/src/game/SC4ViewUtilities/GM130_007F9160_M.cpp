struct G130V_007F9160 {
    char pad[4];
    int dummy;
    bool Ray_007F9080(int x, int y, float *pt, float *dir);
    bool Ground_007F9160(int x, int y, float *out);
};
#pragma code_seg(".text$007F9160")
bool G130V_007F9160::Ground_007F9160(int x, int y, float *out)
{
    float dir[3];
    float pt[3];
    Ray_007F9080(x, y, pt, dir);
    float t = -(pt[1] / dir[1]);
    out[0] = dir[0] * t + pt[0];
    out[1] = dir[1] * t + pt[1];
    out[2] = dir[2] * t + pt[2];
    return true;
}
#pragma code_seg()
