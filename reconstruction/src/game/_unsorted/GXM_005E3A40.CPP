struct G65E_005E3A40 { int a, b, c, d; };
struct G65C_005E3A40 { char pad[0x27100]; G65E_005E3A40 *sp; void Pop(int *o1, int *o2, int *o3, int *o4); };
#pragma code_seg(".text$005E3A40")
void G65C_005E3A40::Pop(int *o1, int *o2, int *o3, int *o4)
{
    if ((char *)sp > (char *)this) {
        sp--;
        *o4 = sp->d;
        *o1 = sp->a + *o4;
        *o2 = sp->b;
        *o3 = sp->c;
    }
}
#pragma code_seg()
