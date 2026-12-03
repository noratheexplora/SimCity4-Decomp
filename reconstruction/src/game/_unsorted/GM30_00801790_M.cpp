struct G30G { unsigned F(); };
#pragma code_seg(".text$00801790")
unsigned G30G::F() { return *(unsigned short*)((char*)this - 10); }
#pragma code_seg()
