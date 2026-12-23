// flags: o1
#include <string.h>
#include <stddef.h>
extern int DAT_00bb46c4;
struct MpegBuffer {
    char pad_0x00[4];
    unsigned char data[0x1200];
    void Clear();
};
typedef char CheckData[offsetof(MpegBuffer, data) == 4 ? 1 : -1];
#pragma code_seg(".text$00A667DA")
void MpegBuffer::Clear()
{
    if (DAT_00bb46c4)
        memset(data, 0, sizeof(data) / 2);
    else
        memset(data, 0, sizeof(data));
}
// submitted: noratheexplora; model GPT-6.3 Astra
