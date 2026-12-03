//@@block 0080F930
void __cdecl FUN_0080f1e0_0080F930(int, int, int);
void __cdecl FUN_0080f340_0080F930(int, int, int);
void __cdecl FUN_0080f4a0_0080F930(int, int, int);
void __cdecl FUN_0080f600_0080F930(int, int, int);
#pragma code_seg(".text$0080F930")
void __stdcall FUN_0080f930_0080F930(int a, int b, int n, unsigned mode)
{
    if (n > 0)
    {
        switch (mode & 3)
        {
        case 0: FUN_0080f1e0_0080F930(a, b, n); break;
        case 1: FUN_0080f340_0080F930(a, b, n); break;
        case 2: FUN_0080f4a0_0080F930(a, b, n); break;
        case 3: FUN_0080f600_0080F930(a, b, n); break;
        }
    }
}
#pragma code_seg()



