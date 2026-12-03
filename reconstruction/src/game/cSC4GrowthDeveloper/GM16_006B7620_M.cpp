struct G16Tbl { float *Find(int *k); };
struct G16GD { char pad[0xb0]; G16Tbl tbl; float GetAbandonmentThreshold(int k); };
#pragma code_seg(".text$006B7620")
float G16GD::GetAbandonmentThreshold(int k)
{
    return *tbl.Find(&k);
}
#pragma code_seg()
