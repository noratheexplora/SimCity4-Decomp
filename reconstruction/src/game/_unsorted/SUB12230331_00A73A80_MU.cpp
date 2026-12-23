#include <string.h>
extern const char* DAT_00b0a9d4_00A73A80;
extern size_t DAT_00b43c90_00A73A80;
#pragma code_seg(".text$00A73A80")
void InitializeTextLength_00A73A80()
{
    DAT_00b43c90_00A73A80 = strlen(DAT_00b0a9d4_00A73A80);
}
// submitted: noratheexplora; model GPT-6.3 Astra
