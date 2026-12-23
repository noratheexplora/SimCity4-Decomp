// flags: o1
#pragma optimize("", off)
#include <stdlib.h>
#pragma intrinsic(_byteswap_ulong)
extern unsigned long DAT_00b6363c;
#pragma code_seg(".text$00A7947A")
void InitializeArchiveSignature()
{
    unsigned long signature = 'DBPF';
    signature = _byteswap_ulong(signature);
    DAT_00b6363c = signature;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
