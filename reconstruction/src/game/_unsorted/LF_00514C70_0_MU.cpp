//@@block 00514C70
extern const float K_00A81054_00514C70;
extern const float K_00A8FAF0_00514C70;
extern const float K_00A95D3C_00514C70;
struct C_00514C70_00514C70 { int p[10]; float f; float M(); };
#pragma code_seg(".text$00514C70")
float C_00514C70_00514C70::M()
{
    if (f > 0.0f) return 1.0e+03f * f;
    return (-1.0f);
}
#pragma code_seg()

