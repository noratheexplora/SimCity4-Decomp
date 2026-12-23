// flags: o1
extern int DAT_00bb46c4_00A66B63;
bool HasMpegAcceleration_00A66B63();
void InitAcceleratedTables_00A66B63();
struct MpegSetup_00A66B63 {
    MpegSetup_00A66B63();
};
#pragma code_seg(".text$00A66B63")
MpegSetup_00A66B63::MpegSetup_00A66B63()
{
    DAT_00bb46c4_00A66B63 = HasMpegAcceleration_00A66B63();
    if (DAT_00bb46c4_00A66B63)
        InitAcceleratedTables_00A66B63();
}
// submitted: noratheexplora; model GPT-6.3 Astra
