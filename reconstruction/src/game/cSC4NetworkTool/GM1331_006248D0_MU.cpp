//@@block 006248D0
struct Rec331_006248D0 { char pad[8]; unsigned mask; char pad2[0xc]; unsigned arr[16]; };
struct H331_006248D0 { char pad[0x35c]; int idx; Rec331_006248D0 *Find(unsigned k); bool F(unsigned a, unsigned b, unsigned m, unsigned *out); };
#pragma code_seg(".text$006248D0")
bool H331_006248D0::F(unsigned a, unsigned b, unsigned m, unsigned *out)
{
	Rec331_006248D0 *r = Find((b << 16) + a);
	if (r && *((char *)r + 0x51) && (r->mask & m)) { *out = r->arr[idx]; return 1; }
	return 0;
}
#pragma code_seg()





