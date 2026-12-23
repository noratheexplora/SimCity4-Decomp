#include <string.h>
extern const char* DAT_00b0a9d4;
extern size_t DAT_00b43c90;
#pragma code_seg(".text$00A73A80")
void InitializeTextLength()
{
    DAT_00b43c90 = strlen(DAT_00b0a9d4);
}
// submitted: noratheexplora; model GPT-6.3 Astra
