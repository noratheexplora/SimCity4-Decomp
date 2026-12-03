struct G147Svc_0057FFE0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void Reg(void *cb, int n); };
extern G147Svc_0057FFE0 *DAT_00b43c94;
struct G147O_0057FFE0 { G147O_0057FFE0 *Ctor_007d0410(); };
void *__cdecl G147Alloc_005e55e0(int n);
extern char DAT_00b22bb8;
extern G147O_0057FFE0 *DAT_00b22bb4;
extern G147O_0057FFE0 *DAT_00b22bb0;
void G147Cb_0057ff60();
#pragma code_seg(".text$0057FFE0")
bool G147Init_0057FFE0()
{
	if (!DAT_00b22bb8) {
		DAT_00b22bb8 = 1;
		DAT_00b43c94->Reg((void *)G147Cb_0057ff60, 0);
		if (!DAT_00b22bb4) {
			void *m = G147Alloc_005e55e0(0x10);
			DAT_00b22bb4 = m ? ((G147O_0057FFE0 *)m)->Ctor_007d0410() : 0;
		}
		if (!DAT_00b22bb0) {
			void *m = G147Alloc_005e55e0(0x10);
			DAT_00b22bb0 = m ? ((G147O_0057FFE0 *)m)->Ctor_007d0410() : 0;
		}
	}
	return true;
}
#pragma code_seg()
