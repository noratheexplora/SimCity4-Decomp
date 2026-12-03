#pragma code_seg(".text$00566F60")
void __stdcall F227_00566F60(int sel, int dir, int *out)
{
    switch (sel) {
    case 0: *out = dir; break;
    case 1: *out = dir + 1; break;
    case 2: *out = dir - 1; break;
    case 3: *out = dir + 2; break;
    case 4: *out = dir - 2; break;
    case 5: *out = dir + 3; break;
    case 6: *out = dir - 3; break;
    case 7: *out = dir + 4; break;
    }
    *out = *out % 8;
}
#pragma code_seg()
