extern "C" double FUN_009edad0_009EDC80(const char*);
#pragma code_seg(".text$009EDC80")
extern "C" void FUN_009edc80_009EDC80(const char* const* text, double* result)
{
    const char* input = *text;
    const double value = FUN_009edad0_009EDC80(input);
    *result = value;
}
// submitted: noratheexplora; model GPT-6.3 Astra
