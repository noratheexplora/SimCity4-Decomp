#pragma code_seg(".text$004C4100")
bool F4C4100(int n, unsigned *a, unsigned *b) {
    switch (n) {
    case 1: *a = 0x4773ffe0; *b = 0x4773ffe1; return true;
    case 2: *a = 0x4773ffe2; *b = 0x4773ffe3; return true;
    case 3: *a = 0x4773ffe4; *b = 0x4773ffe5; return true;
    }
    return false;
}
#pragma code_seg()
