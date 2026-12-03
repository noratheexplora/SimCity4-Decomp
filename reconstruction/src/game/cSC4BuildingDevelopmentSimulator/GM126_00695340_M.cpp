#pragma code_seg(".text$00695340")
bool G126Fn_00695340(int a, int b)
{
    switch (b) {
    case 1:
    case 4:
        return a <= 3;
    case 2:
    case 5:
        return a <= 6;
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
        return true;
    }
    return false;
}
#pragma code_seg()
