//@@block 004F23D0
struct Ent412c_004F23D0 { int a, b, c, d; };
extern Ent412c_004F23D0 *g412c_b0_004F23D0;
extern Ent412c_004F23D0 *g412c_e0_004F23D0;
extern Ent412c_004F23D0 *g412c_b1_004F23D0;
extern Ent412c_004F23D0 *g412c_e1_004F23D0;
#pragma code_seg(".text$004F23D0")
Ent412c_004F23D0 * __stdcall F412c_004F23D0(int *idx, int *which) {
    Ent412c_004F23D0 *r = 0;
    if (*idx >= 0) {
        int n = g412c_e0_004F23D0 - g412c_b0_004F23D0;
        if (*idx < n) {
            *which = 0;
            return g412c_b0_004F23D0 + *idx;
        }
        *idx = *idx - n;
        if ((unsigned)*idx < (unsigned)(g412c_e1_004F23D0 - g412c_b1_004F23D0)) {
            *which = 1;
            r = g412c_b1_004F23D0 + *idx;
        }
    }
    return r;
}
#pragma code_seg()



