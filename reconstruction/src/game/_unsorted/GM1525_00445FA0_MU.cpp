//@@block 00445FA0
struct Occ_445FA0_00445FA0;
bool __cdecl HasOccupantModelClass_496ac0_00445FA0(Occ_445FA0_00445FA0 *, const unsigned *, int);
struct Sub_445FA0_00445FA0 { virtual void a0_00445FA0(); virtual void a1_00445FA0(); virtual void a2(); virtual bool Has(unsigned); };
struct Occ_445FA0_00445FA0 { virtual void a0_00445FA0(); virtual void a1_00445FA0(); virtual void a2(); virtual void a3_00445FA0(); virtual void a4_00445FA0(); virtual void a5_00445FA0(); virtual Sub_445FA0_00445FA0 *Get(); };
#pragma code_seg(".text$00445FA0")
bool __stdcall F_445FA0_00445FA0(Occ_445FA0_00445FA0 *o)
{
    unsigned types[2] = { 0xea123be1, 0xaa123bf9 };
    if (HasOccupantModelClass_496ac0_00445FA0(o, types, 2) && !o->Get()->Has(0x4a70d491))
        return true;
    return false;
}
#pragma code_seg()



