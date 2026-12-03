// flags: o1
// Table lookup (0x0097567E): maps the low 15 bits of the code through the
// table at 0x00AD8C50 and keeps the 0x8000 flag bit of the input.
typedef unsigned int uint32_t;

#pragma code_seg(".text$0097567E")
uint32_t h13MapCode(uint32_t code)
{
	uint32_t result = *((uint32_t *)0x00AD8C50 + (code & 0x7FFF));
	if (code & 0x8000)
		result |= 0x8000;
	return result;
}

#pragma code_seg()
