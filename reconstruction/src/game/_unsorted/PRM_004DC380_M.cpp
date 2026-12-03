#pragma code_seg(".text$004DC380")
bool __stdcall F405r(char *a, char *b)
{
    if (a[1] < b[1])
    {
        return true;
    }
    bool r_4;
    if (a[1] > b[1])
    {
        r_4 = false;
    }
    else
    {
        r_4 = a[0] < b[0];
    }
    return r_4;
}
#pragma code_seg()
