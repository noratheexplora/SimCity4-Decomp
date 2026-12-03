struct G33T { char pad[0x28]; unsigned char f; unsigned Get(); };
#pragma code_seg(".text$007FF3C0")
unsigned G33T::Get() { return f; }
#pragma code_seg()
