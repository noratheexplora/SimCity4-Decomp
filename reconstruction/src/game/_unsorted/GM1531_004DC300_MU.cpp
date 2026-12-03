//@@block 004DC300
struct C4DC_004DC300 { bool IsKind(unsigned id); };
#pragma code_seg(".text$004DC300")
bool C4DC_004DC300::IsKind(unsigned id)
{
    switch (id) {
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        return true;
    case 0: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        return false;
    }
    return false;
}
#pragma code_seg()
