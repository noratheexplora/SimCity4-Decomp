//@@block 004AE200
struct Rnd { double RandomDoubleUniform(); };
struct TNM {
    char pad[0x7c]; Rnd rnd;
    char ChooseWeightedEdge(const float* w, unsigned char* out);
};
#pragma code_seg(".text$004AE200")
char TNM::ChooseWeightedEdge(const float* w, unsigned char* out) {
    float wl[4];
    char n = 0;
    float total = 0.0f;
    const float* pw = w;
    int i = 4;
    do {
        total += *pw;
        *(float*)((char*)pw + ((char*)wl - (char*)w)) = *pw;
        if (*pw > 1e-05f) n++;
        pw++;
    } while (--i);
    unsigned char zeros = 4 - n;
    for (int r = 4; r; r--) {
        float rem = total;
        unsigned char z = zeros;
        for (unsigned char j = 0; j < 4; j++) {
            double p;
            if (wl[j] >= 0.0f) {
            if (rem > 1e-05f) p = wl[j] / rem;
            else p = 1.0f / z;
            if (wl[j] > 1e-05f) rem -= wl[j];
            else z--;
            if (rnd.RandomDoubleUniform() <= p) {
                if (wl[j] > 1e-05f) total -= wl[j];
                else zeros--;
                *out = j;
                wl[j] = -1.0f;
                break;
            }
            }
        }
        out++;
    }
    return n;
}
#pragma code_seg()







