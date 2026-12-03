struct G119_L_00477A90 {
    char pad[0x24]; int *b; int *e;
    bool Has(int v);
};
#pragma code_seg(".text$00477A90")
bool G119_L_00477A90::Has(int v)
{
    for (int i = 0; i < e - b; i++)
        if (b[i] == v)
            return true;
    return false;
}
#pragma code_seg()
