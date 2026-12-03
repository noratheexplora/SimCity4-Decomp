struct T_007E3B50_007E3B50 { char pad[0xb4]; int idx; };
struct S_007E3B50_007E3B50 { void Reset(T_007E3B50_007E3B50 *p); };

#pragma code_seg(".text$007E3B50")
void S_007E3B50_007E3B50::Reset(T_007E3B50_007E3B50 *p)
{
    p->idx = -1;
}
#pragma code_seg()
