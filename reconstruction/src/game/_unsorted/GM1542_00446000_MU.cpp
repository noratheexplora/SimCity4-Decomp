//@@block 00446000
struct Occ_445FA0_00446000_00446000;
bool __cdecl HasOccupantModelClass_496ac0_00446000_00446000(Occ_445FA0_00446000_00446000 *, const unsigned *, int);
struct Sub_445FA0_00446000_00446000 { virtual void a0_00446000_00446000(); virtual void a1_00446000_00446000(); virtual void a2(); virtual bool Has(unsigned); };
struct Occ_445FA0_00446000_00446000 { virtual void a0_00446000_00446000(); virtual void a1_00446000_00446000(); virtual void a2(); virtual void a3_00446000_00446000(); virtual void a4_00446000_00446000(); virtual void a5_00446000_00446000(); virtual Sub_445FA0_00446000_00446000 *Get(); virtual void b7_00446000(); virtual void b8_00446000(); virtual void b9_00446000(); virtual void b10_00446000(); virtual void b11_00446000(); virtual void b12_00446000(); virtual void b13_00446000(); virtual void b14_00446000(); virtual void b15_00446000(); virtual void b16_00446000(); virtual void b17_00446000(); virtual void b18_00446000(); virtual void b19_00446000(); virtual void b20_00446000(); virtual void b21_00446000(); virtual void b22_00446000(); virtual void b23_00446000(); virtual void b24_00446000(); virtual void b25_00446000(); virtual void b26_00446000(); virtual void b27_00446000(); virtual void b28_00446000(); virtual void b29_00446000(); virtual void b30_00446000(); virtual void b31_00446000(); virtual bool IsKind(int); };
#pragma code_seg(".text$00446000")
bool __stdcall F_446000_00446000_00446000(Occ_445FA0_00446000_00446000 *o)
{
    if (!o->IsKind(4))
        return false;
    unsigned types[2] = { 0xea123be1, 0xaa123bf9 };
    if (HasOccupantModelClass_496ac0_00446000_00446000(o, types, 2) && !o->Get()->Has(0x4a70d491))
        return true;
    return false;
}
#pragma code_seg()





