//@@block 00466530
struct O466530 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual int QI();
    virtual unsigned Type();
};
int __cdecl FUN_005fd390(int a, unsigned id, bool *out);
struct F466530 { bool IsInc(O466530 *o); };
#pragma code_seg(".text$00466530")
bool F466530::IsInc(O466530 *o)
{
    switch (o->Type()) {
    case 0xa823821e: case 0x278128a0: case 0x2890d4de: case 0xc772bf98:
        {
        bool b = false;
        FUN_005fd390(o->QI(), 0x29f013e6, &b);
        return !b;
        }
    }
    return false;
}
#pragma code_seg()



