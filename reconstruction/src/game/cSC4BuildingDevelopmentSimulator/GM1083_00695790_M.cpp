//@@block 00695790
#pragma code_seg(".text$00695790")
int FUN_00695790(int a, int b)
{
    switch (a) {
    case 1:
        switch (b) { case 1: return 0x1010; case 2: return 0x1020; case 3: return 0x1030; }
        break;
    case 2:
        switch (b) { case 1: return 0x3110; case 2: return 0x3120; case 3: return 0x3130; }
        break;
    case 3:
        switch (b) { case 2: return 0x3320; case 3: return 0x3330; }
        break;
    case 5: return 0x4100;
    case 6: return 0x4200;
    case 7: return 0x4300;
    case 8: return 0x4400;
    }
    return 0;
}
#pragma code_seg()





