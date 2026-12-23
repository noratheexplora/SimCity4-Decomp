extern "C" double FUN_009ed970(const char*);
#pragma code_seg(".text$009EDC60")
extern "C" void FUN_009edc60(const char* const* text, double* result)
{
    const char* input = *text;
    const double value = FUN_009ed970(input);
    *result = value;
}
// submitted: noratheexplora; model GPT-6.3 Astra
