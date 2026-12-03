extern float g_a86618;
struct Cv2_00445F10 {
    char pad[0x4c];
    int lim;
    void F(int *in, int *out);
};
#pragma code_seg(".text$00445F10")
void Cv2_00445F10::F(int *in, int *out) {
    out[0] = (int)(in[0] * g_a86618);
    out[1] = (int)(in[1] * g_a86618);
    out[2] = (int)(in[2] * g_a86618);
    out[3] = (int)(in[3] * g_a86618);
    if (out[0] < 0) out[0] = 0;
    if (out[1] < 0) out[1] = 0;
    if (out[2] >= lim) out[2] = lim - 1;
    if (out[3] >= lim) out[3] = lim - 1;
}
#pragma code_seg()

