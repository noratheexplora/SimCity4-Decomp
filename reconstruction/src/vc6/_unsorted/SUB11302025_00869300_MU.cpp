// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned short sin_table_00869300[256];

#pragma code_seg(".text$00869300")
int FUN_00869300_00869300(unsigned int angle)
{
    int quadrant = ((int)angle >> 8) & 3;
    unsigned int i = angle & 0xff;
    if (quadrant == 0)
        return sin_table_00869300[i];
    if (quadrant == 1)
        return sin_table_00869300[256 - i];
    if (quadrant == 2)
        return -(int)sin_table_00869300[i];
    return -(int)sin_table_00869300[256 - i];
}
#pragma code_seg()
// submitted: wave4-d; model claude-opus-5-5
