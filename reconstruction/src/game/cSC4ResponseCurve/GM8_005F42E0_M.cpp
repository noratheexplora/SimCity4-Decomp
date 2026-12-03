struct cSC4ResponseCurve { int *b; int *e; bool GetMaxInputValue(int *out); };
#pragma code_seg(".text$005F42E0")
bool cSC4ResponseCurve::GetMaxInputValue(int *out)
{
    if (b == e)
        return false;
    *out = e[-5];
    return true;
}
#pragma code_seg()
