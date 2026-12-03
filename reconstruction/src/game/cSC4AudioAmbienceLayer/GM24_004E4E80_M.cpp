struct G24L { void Fn(); };
struct G24Au { char pad[0x28]; G24L *a; G24L *b; void EndUpdate(); };
#pragma code_seg(".text$004E4E80")
void G24Au::EndUpdate() { if (a) a->Fn(); if (b && b != a) b->Fn(); }
#pragma code_seg()
