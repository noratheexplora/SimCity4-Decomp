struct G166T_E_00605AC0 { int a, b; };
struct G166T_Obj_00605AC0 {
    char pad[0x41];
    G166T_E_00605AC0 *tbl;
    char Step(int *a1, int *a2, int *a3, int *a4, bool *a5, bool *a6, unsigned idx);
};
#pragma code_seg(".text$00605AC0")
char G166T_Obj_00605AC0::Step(int *a1, int *a2, int *a3, int *a4, bool *a5, bool *a6, unsigned idx)
{
    int result_prm;
    {
        G166T_E_00605AC0 *e;
        if (*a1 == e->a && *a2 == e->b)
        {
            result_prm = true;
        }
        else
        {
            G166T_E_00605AC0 * c_342 = *(G166T_E_00605AC0 * volatile*)&tbl;
            e = &tbl[idx];
            bool * c_287 = *(bool * volatile*)&a6;
            if (*a5)
            {
                *a1 += *a3;
            }
            else
            {
                if (*a6)
                {
                    *a2 += *a4;
                }
            }
            *a6 = !*c_287;
            a1 = (int *)(*(bool * volatile*)&a5);
            *a5 = !*a1;
            result_prm = false;
            bool * c_235 = *(bool * volatile*)&a5;
            bool * volatile c_3 = *(bool * volatile*)&a5;
        }
    }
    return result_prm;
}
#pragma code_seg()
