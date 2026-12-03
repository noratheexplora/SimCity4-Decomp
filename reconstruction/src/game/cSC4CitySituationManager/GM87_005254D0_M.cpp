struct G87_O_005254D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual int Get_005254D0(int x); virtual void b51(); virtual void b52(); virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70(); virtual bool Chk_005254D0(int x); };
bool __cdecl G87_F_005FB6A0(G87_O_005254D0 *o, int a, int b);
struct G87_C_005254D0 {
	char pad[0x24]; G87_O_005254D0 *o;
	void Init_005254D0(int a, int b, int *out);
};
#pragma code_seg(".text$005254D0")
void G87_C_005254D0::Init_005254D0(int a, int b, int *out)
{
	G87_O_005254D0 *p = o;
	if (G87_F_005FB6A0(p, a, b) && o->Chk_005254D0(-1))
		*out = o->Get_005254D0(1);
}
#pragma code_seg()
