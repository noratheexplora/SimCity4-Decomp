struct Obj_00741DE0 { char d; };
struct E_00741DE0 { char p[0x22]; unsigned short flags; };
struct C_00741DE0 {
	char p[0x5c]; unsigned count; char p2[0xc]; E_00741DE0 *arr;
	void M(char (Obj_00741DE0::*fn)(unsigned), int off, unsigned short mask);
};
#pragma code_seg(".text$00741DE0")
void C_00741DE0::M(char (Obj_00741DE0::*fn)(unsigned), int off, unsigned short mask)
{
	unsigned i = 0;
	if (count > 0) {
		do {
			if ((((Obj_00741DE0 *)((char *)this + off))->*fn)(i)) {
				arr[i].flags |= mask;
			}
			i++;
		} while (i < count);
	}
}
#pragma code_seg()

