// flags: o1
// MATCH 008993BB cLayout1AA4::Update: orig 344 B (builds a 256-entry gamma/contrast byte table; layout inferred)
#include <math.h>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct ByteTable
{
	uint8_t *first, *last;
	void *EraseRange(uint8_t *a, uint8_t *b);          // 0x0040E490
	void ResizeFill(uint32_t n, const uint8_t &v);     // 0x004610A0
	void EraseAll() { EraseRange(first, last); }
};
struct cResetable { void Reset(); };                   // 0x008982BA
float FloatPow(float a, float b);                      // 0x004C37A0

class cLayout1AA4
{
public:
	void Update();
	char pad00[0x54];
	float gamma;        // +0x54
	float contrast;     // +0x58
	ByteTable table;    // +0x5C
	char pad64[0x130 - 0x64];
	cResetable other;   // +0x130
};

#pragma code_seg(".text$008993BB")
void cLayout1AA4::Update()
{
	if (gamma == 1.0f && contrast == 0.0f)
	{
		table.EraseAll();
		other.Reset();
	}
	else
	{
		uint8_t zero = 0;
		float p;
		int i;
		table.ResizeFill(0x100, zero);
		other.Reset();
		p = (float)pow(1.0 + contrast, 1.0 / log10(2.0));
		for (i = 0; i <= 255; i++)
		{
			float x = i * (1.0f / 255.0f);
			if (gamma != 1.0f)
				x = FloatPow(x, gamma);
			if (contrast != 0.0f)
			{
				if (x > 1.0f)
					x = 1.0f;
				if (i <= 127)
					x = FloatPow(x + x, p) * 0.5f;
				else
					x = 1.0f - FloatPow((1.0f - x) + (1.0f - x), p) * 0.5f;
			}
			table.first[i] = (uint8_t)(int)(x * 255.0f);
		}
	}
}
#pragma code_seg()
