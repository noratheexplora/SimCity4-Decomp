struct G103J_V3_00800F10 { unsigned x, y, z; };
struct G103J_00800F10 {
	char pad[0x18];
	G103J_V3_00800F10 n;
	G103J_00800F10 *SetNormal(const G103J_V3_00800F10 *v);
};
#pragma code_seg(".text$00800F10")
G103J_00800F10 *G103J_00800F10::SetNormal(const G103J_V3_00800F10 *v)
{
	n.x = v->x;
	n.y = v->y;
	n.z = v->z;
	return this;
}
#pragma code_seg()
