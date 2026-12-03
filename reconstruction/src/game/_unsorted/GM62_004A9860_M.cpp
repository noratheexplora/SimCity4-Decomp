struct G62i_004A9860 { int *Find_00497a00(int *k); };
struct G62j_004A9860 { char pad[0x48]; G62i_004A9860 m; void Fn(int k, float f); };
#pragma code_seg(".text$004A9860")
void G62j_004A9860::Fn(int k, float f)
{
    int *p = m.Find_00497a00(&k);
    *p = (int)((float)*p + f);
}
#pragma code_seg()
