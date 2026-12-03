// Blend weight table initialisation (names inferred).
struct sW { unsigned packed; unsigned plain; };
extern sW gWeightA127[64];   // 0x00B5C5C8
extern sW gWeightB127[64];   // 0x00B5C7C8

#pragma code_seg(".text$008DC430")
void InitWeights127()
{
	int x = 0;
	sW *a = gWeightA127;
	sW *b = gWeightB127;
	do
	{
		int w = x / 252;
		int c = 0x4000 - w;
		a->packed = (w << 16) | w;
		a->plain = w;
		b->packed = (c << 16) | c;
		b->plain = c | 0x40000000;
		x += 0x10000;
		a++;
		b++;
	} while (x < 0x400000);
}
#pragma code_seg()
