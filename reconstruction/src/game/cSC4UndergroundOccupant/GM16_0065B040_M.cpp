extern bool DAT_00B46870;
extern bool DAT_00B45250;
void __cdecl F0065AE80();
bool __cdecl F0061C690();
#pragma code_seg(".text$0065B040")
bool G16StaticInit()
{
    if (!DAT_00B46870) {
        DAT_00B46870 = true;
        F0065AE80();
        if (!DAT_00B45250)
            return F0061C690();
        return true;
    }
    return false;
}
#pragma code_seg()
