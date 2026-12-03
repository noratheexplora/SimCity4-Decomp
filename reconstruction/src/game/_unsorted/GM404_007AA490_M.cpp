struct S404d_007AA490 { char pad[0xc]; float f; void F(int a, int b, float *p); };
#pragma code_seg(".text$007AA490")
void S404d_007AA490::F(int a, int b, float *p) {
    float v = f;
    p[3] = v; p[2] = v; p[1] = v; p[0] = v;
}
#pragma code_seg()
