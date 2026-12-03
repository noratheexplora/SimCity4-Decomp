struct G179_Q_005F2A90 {
    char pad[0xc]; float scale;
    void Set(const float* in, int* out);
};
#pragma code_seg(".text$005F2A90")
void G179_Q_005F2A90::Set(const float* in, int* out)
{
    float t;
    t = in[0] * scale - 0.5f + 12582912.0f; out[2] = *(int*)&t - 0x4b400000;
    t = in[1] * scale - 0.5f + 12582912.0f; out[3] = *(int*)&t - 0x4b400000;
    t = in[2] * scale - 0.5f + 12582912.0f; out[4] = *(int*)&t - 0x4b400000;
    t = in[3] * scale - 0.5f + 12582912.0f; out[5] = *(int*)&t - 0x4b400000;
}
#pragma code_seg()
