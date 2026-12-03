struct G146A_00675170 { int *head; void Find(int *out, unsigned *key); int Get(unsigned *k); };
struct G146C_00675170 { void Do(int a); };
extern G146A_00675170 DAT_00b4690c;
extern G146A_00675170 DAT_00b46900;
#pragma code_seg(".text$00675170")
bool G146F_00675170(unsigned param_1, G146C_00675170 *obj)
{
    int local_4;
    unsigned local_8 = param_1;
    DAT_00b4690c.Find(&local_4, &param_1);
    if (local_4 != (int)DAT_00b4690c.head) local_8 = *(unsigned *)(local_4 + 0x68);
    DAT_00b46900.Find((int *)&param_1, &local_8);
    if (param_1 == (unsigned)DAT_00b46900.head) return false;
    obj->Do(DAT_00b46900.Get(&local_8));
    return true;
}
#pragma code_seg()
