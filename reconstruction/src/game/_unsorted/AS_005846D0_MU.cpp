typedef unsigned char undefined;
extern undefined PTR_FUN_00a9ef80, PTR_FUN_00a9ef68, PTR_FUN_00a9ef58_005846D0;
void __cdecl FUN_0090cf63_005846D0(void*);
void __fastcall FUN_005bb5e0_005846D0(void*);
void __fastcall FUN_00584660_005846D0(void*);
void __fastcall FUN_00584210_005846D0(void*);
void __fastcall FUN_0090d990_005846D0(void*);
#pragma code_seg(".text$005846D0")
void __fastcall FUN_005846d0_005846D0(unsigned* param_1)
{
    unsigned* c_2 = param_1;
    {
        unsigned *c_3;
        *param_1 = (unsigned)&PTR_FUN_00a9ef80;
        *(c_2 + 1) = (unsigned)&PTR_FUN_00a9ef68;
        {
            c_3 = param_1;
            c_3[3] = (unsigned)&PTR_FUN_00a9ef58_005846D0;
            void* a_57 = c_3 + 0xd;
            FUN_005bb5e0_005846D0(a_57);
            {
                unsigned* c = c_3 + 5;
                FUN_00584660_005846D0(c);
                if (c[1] != 0)
                {
                    FUN_0090cf63_005846D0((void*)c[1]);
                }
            }
            {
                unsigned* c = c_3 + 4;
                FUN_00584210_005846D0(c);
                if (0 != c[0])
                {
                    FUN_0090cf63_005846D0((void*)c[0]);
                }
            }
        }
    }
    FUN_0090d990_005846D0((c_2 + 1));
}
#pragma code_seg()
