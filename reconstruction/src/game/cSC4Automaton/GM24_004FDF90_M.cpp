struct G24Tw { float cur, a, b, c; float Calc(); void Set(float x, float y); };
#pragma code_seg(".text$004FDF90")
void G24Tw::Set(float x, float y) { if (x != a) { cur = Calc(); a = x; b = y; c = 0.0f; } }
#pragma code_seg()
