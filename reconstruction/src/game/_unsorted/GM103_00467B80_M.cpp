struct G103E_Pair_00467B80 { int first; char second; G103E_Pair_00467B80() {} G103E_Pair_00467B80(const G103E_Pair_00467B80 &o) : first(o.first), second(o.second) {} };
struct G103E_00467B80 {
	G103E_Pair_00467B80 Insert467950(int x);
	G103E_Pair_00467B80 insert(int x);
};
#pragma code_seg(".text$00467B80")
G103E_Pair_00467B80 G103E_00467B80::insert(int x)
{
	G103E_Pair_00467B80 t = Insert467950(x);
	return t;
}
#pragma code_seg()
