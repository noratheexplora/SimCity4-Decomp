extern float DAT_00b47a74; // Angle units per radian
extern float DAT_00b47a78;
#pragma code_seg(".text$00A74650")
void InitializeRadiansPerAngleUnit()
{
    DAT_00b47a78 = 1.0f / DAT_00b47a74;
}
// submitted: noratheexplora; model GPT-6.3 Astra
