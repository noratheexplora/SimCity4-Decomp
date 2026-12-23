// flags: o1
extern int DAT_00bb46c4;
bool HasMpegAcceleration();
void InitAcceleratedTables();
struct MpegSetup {
    MpegSetup();
};
#pragma code_seg(".text$00A66B63")
MpegSetup::MpegSetup()
{
    DAT_00bb46c4 = HasMpegAcceleration();
    if (DAT_00bb46c4)
        InitAcceleratedTables();
}
// submitted: noratheexplora; model GPT-6.3 Astra
