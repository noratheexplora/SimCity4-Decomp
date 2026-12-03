struct C5C_005C2910_005C2910 {
    void Do(int a, int b, int c, int *d);   // 0x5C2470
    void Run(int a, int b, int c);
};
#pragma code_seg(".text$005C2910")
void C5C_005C2910_005C2910::Run(int a, int b, int c)
{
    Do(a, b, c, &c);
}
#pragma code_seg()
