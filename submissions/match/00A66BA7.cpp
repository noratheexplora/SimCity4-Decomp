// flags: o1
#include <stddef.h>
struct MpegDecoder {
    char pad_0x00[0x4a38];
    bool open;
    int count;
    int Close();
};
typedef char CheckCountOffset[offsetof(MpegDecoder, count) == 0x4a3c ? 1 : -1];
#pragma code_seg(".text$00A66BA7")
int MpegDecoder::Close()
{
    if (open) {
        count = 0;
        open = false;
    }
    return 0;
}
// submitted: noratheexplora; model GPT-6.3 Astra
