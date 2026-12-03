struct GM55B_004FAD60 { char p[0x84]; unsigned fl; bool f(unsigned m); };
#pragma code_seg(".text$004FAD60")
bool GM55B_004FAD60::f(unsigned m) { return (fl & m) != 0 ? true : false; }
#pragma code_seg()
