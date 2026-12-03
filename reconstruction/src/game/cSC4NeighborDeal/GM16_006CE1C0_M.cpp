struct G16Dt { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Set(int d); };
struct G16ND { char pad[0x74]; int date; void GetSuspensionDate(G16Dt *out); };
#pragma code_seg(".text$006CE1C0")
void G16ND::GetSuspensionDate(G16Dt *out)
{
    out->Set(date);
}
#pragma code_seg()
