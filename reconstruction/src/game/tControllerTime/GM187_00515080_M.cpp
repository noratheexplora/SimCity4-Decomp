struct G187T_00515080 {
    float v; short h;
    G187T_00515080* Add(float x);
};
#pragma code_seg(".text$00515080")
G187T_00515080* G187T_00515080::Add(float x)
{
    if (x < 0.0f) {
        short d = h;
        do { x += 24.0f; d--; } while (x < 0.0f);
        h = d;
    }
    if (x >= 24.0f) {
        short d = h;
        do { x -= 24.0f; d++; } while (x >= 24.0f);
        h = d;
    }
    v = x + v;
    return this;
}
#pragma code_seg()
