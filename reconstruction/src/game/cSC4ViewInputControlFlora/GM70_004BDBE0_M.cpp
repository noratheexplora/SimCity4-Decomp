struct C70_004BDBE0 { bool M(int a, int b); bool F_00505BE0(int a, int b); };
#pragma code_seg(".text$004BDBE0")
bool C70_004BDBE0::M(int a, int b)
{
    if (F_00505BE0(a, b))
        return false;
    return true;
}
#pragma code_seg()
