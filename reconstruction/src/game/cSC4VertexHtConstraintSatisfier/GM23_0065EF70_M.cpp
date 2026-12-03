struct GM23Pr_0065ef70 { int x, y; };
struct GM23L_0065ef70 { void F4b0390(GM23Pr_0065ef70 *); };
struct GM23T_0065ef70 { char p[0x14]; GM23L_0065ef70 lst; char p2[0x5c-0x14-1]; int a, b; void F(); };
#pragma code_seg(".text$0065EF70")
void GM23T_0065ef70::F()
{
    GM23Pr_0065ef70 t;
    lst.F4b0390(&t);
    a = t.x;
    b = t.y;
}
#pragma code_seg()
