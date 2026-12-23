extern float DAT_00b47a64_00A74630_00A74630; // Radians per turn
extern float DAT_00b47a74_00A74630_00A74630;
#pragma code_seg(".text$00A74630")
void InitializeAngleUnitsPerRadian_00A74630_00A74630()
{
    const float unitsPerTurn = 4294967296.0f;
    DAT_00b47a74_00A74630_00A74630 = (1.0f / DAT_00b47a64_00A74630_00A74630) * unitsPerTurn;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
