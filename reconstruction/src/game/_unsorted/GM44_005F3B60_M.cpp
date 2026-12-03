struct G44E { char b[12]; void Fill(int v); };
#pragma code_seg(".text$005F3B60")
void __cdecl G44Rng(G44E* a, G44E* b, int v) { for (; a != b; ++a) a->Fill(v); }
#pragma code_seg()
