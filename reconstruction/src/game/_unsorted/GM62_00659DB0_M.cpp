extern int DAT_00b0cfd0; extern char DAT_00b0cfd4; extern int DAT_00b0cfd8;
struct G62C_00659DB0 { char pad[0x24c]; int v[4]; void Fn(); void Get_00659dd0(int *o); void Set(int a, char b, int c); };
#pragma code_seg(".text$00659DB0")
void G62C_00659DB0::Set(int a, char b, int c)
{
    DAT_00b0cfd0 = a; DAT_00b0cfd4 = b; DAT_00b0cfd8 = c;
}
#pragma code_seg()
