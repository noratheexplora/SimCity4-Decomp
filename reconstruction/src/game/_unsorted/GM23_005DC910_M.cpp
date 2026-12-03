struct GM23O { char d[0x38]; GM23O(); ~GM23O(); bool Open(int,int,int); };
#pragma code_seg(".text$005DC910")
bool __cdecl GM23F(int a, int b)
{
    GM23O o;
    return o.Open(a, b, 9);
}
#pragma code_seg()
