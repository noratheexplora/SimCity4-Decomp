struct T405f_006A9A70 { void G(); };
struct S405f_006A9A70 { char pad[0x48]; __int64 v; char pad2[0x10]; T405f_006A9A70 *t; void F(__int64 d); };
#pragma code_seg(".text$006A9A70")
void S405f_006A9A70::F(__int64 d) {
	v += d;
	t->G();
}
#pragma code_seg()
