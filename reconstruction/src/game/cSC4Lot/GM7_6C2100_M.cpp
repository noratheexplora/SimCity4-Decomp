struct cSC4Lot { char pad[0x7f]; unsigned char state; unsigned GetState() const; };
#pragma code_seg(".text$006C2100")
unsigned cSC4Lot::GetState() const { return state; }
#pragma code_seg()
