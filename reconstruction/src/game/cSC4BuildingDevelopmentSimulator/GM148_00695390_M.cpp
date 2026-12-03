#pragma code_seg(".text$00695390")
bool F_00695390(int a, int b)
{
    if (a == b) return true;
    switch (b) {
    case 2: return a == 1;
    case 3: return a == 1 || a == 2;
    case 5: return a == 4;
    case 6: return a == 4 || a == 5;
    case 9: return a == 8;
    case 11: case 12: case 15: return a == 0;
    }
    return false;
}
#pragma code_seg()
