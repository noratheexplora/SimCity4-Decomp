struct G24Cp { char pad[0xd8]; char f1; char f2; bool Fa(); void Fb(); bool OnMouseUpL(int a, int b, int c); };
#pragma code_seg(".text$00664BA0")
bool G24Cp::OnMouseUpL(int a, int b, int c) { char z = 0; f1 = z; f2 = z; if (Fa()) Fb(); return true; }
#pragma code_seg()
