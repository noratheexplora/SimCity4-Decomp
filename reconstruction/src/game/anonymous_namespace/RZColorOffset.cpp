// Colour helper of the framework's window drawing code (name inferred): adds a signed offset to
// the three colour channels with clamping and returns an opaque ARGB value.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

#pragma code_seg(".text$008D8760")
uint32_t RZColorOffset(uint8_t a, uint8_t b, uint8_t c, int delta)
{
	uint8_t r = a;
	if (delta)
	{
		uint8_t g, bl;
		int t = r + delta;
		if (t < 0)
			r = 0;
		else if (t > 255)
			r = 255;
		else
			r = (uint8_t)t;
		t = b + delta;
		if (t < 0)
			g = 0;
		else if (t > 255)
			g = 255;
		else
			g = (uint8_t)t;
		t = c + delta;
		if (t < 0)
			bl = 0;
		else if (t > 255)
			bl = 255;
		else
			bl = (uint8_t)t;
		return 0xff000000 | (r << 16) | (g << 8) | bl;
	}
	return 0xff000000 | (r << 16) | (b << 8) | c;
}

#pragma code_seg()
