extern float DAT_00b47a64; // Radians per turn
extern float DAT_00b47a74;
#pragma code_seg(".text$00A74630")
void InitializeAngleUnitsPerRadian()
{
    const float unitsPerTurn = 4294967296.0f;
    DAT_00b47a74 = (1.0f / DAT_00b47a64) * unitsPerTurn;
}
// submitted: noratheexplora; model GPT-6.3 Astra
