struct G45Tm { unsigned Now_890198(); };
struct G45U { char p0[8]; void *o8; char p1[0x1e4 - 0xc]; unsigned last; G45Tm tm; bool F(); };
#pragma code_seg(".text$00424DE0")
bool G45U::F() { unsigned t = tm.Now_890198(); if (o8 && t - last > 4) { last = t; return true; } return false; }
#pragma code_seg()
