// flags: icl
int lib1_A2DEA0i(void *p, int n, int e);
struct Ent { char pad[0x3c]; unsigned char *data; char pad2[0x58 - 0x40]; };
#pragma code_seg(".text$00A28F30")
void lib1_A28F30(Ent *t, int idx, unsigned char *obj, int e)
{
	unsigned char *d = t[idx].data;
	if (d) {
		*(int *)(obj + 0x2c7c) = lib1_A2DEA0i(d + 4, 2, e);
		obj[0x2c80] = (unsigned char)lib1_A2DEA0i(d + 6, 2, e);
		obj[0x2c81] = (unsigned char)lib1_A2DEA0i(d + 8, 2, e);
	}
}
// submitted: m2-a; model opus
