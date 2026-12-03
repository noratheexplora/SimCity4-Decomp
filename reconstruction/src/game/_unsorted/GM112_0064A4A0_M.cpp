struct G112_0064A4A0 {
    char pad[0x34];
    float x, y, z;
    void GetBoundingBox(float *a, float *b);
};
#pragma code_seg(".text$0064A4A0")
void G112_0064A4A0::GetBoundingBox(float *a, float *b)
{
    a[0] = b[0] = x;
    a[1] = b[1] = y;
    a[2] = b[2] = z;
}
#pragma code_seg()
