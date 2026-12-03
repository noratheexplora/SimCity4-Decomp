#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
struct Cfg_00758990 { V4(ca) V4(cb) V1(cc) virtual unsigned Key(unsigned k); };
struct Rec_00758990 { V1(r0) V1(r1) virtual void Release(); V4(r3) virtual Cfg_00758990 *Val(); };
struct Svc_00758990 { V1(s0) V1(s1) V1(s2) virtual bool Get(void *id, unsigned k, Rec_00758990 **out, int x, int y); };
extern Svc_00758990 *DAT_00b43ca8;
struct FV_00758990 { float *b; float *e; float *c; };
extern FV_00758990 DAT_00b4c808;
extern float DAT_00b0d708, DAT_00b0d70c, DAT_00b0d714, DAT_00b0d71c, DAT_00b4be00, DAT_00b4be04, DAT_00b4be08;
extern int DAT_00b0d710, DAT_00b4c618, DAT_00b4c61c, DAT_00b4c620;
extern char DAT_00b0d718, DAT_00b0d719;
void __cdecl FUN_005fd4f0(Cfg_00758990 *c, unsigned k, float *out);
void __cdecl FUN_005fd3c0(Cfg_00758990 *c, unsigned k, int *out);
void __cdecl FUN_005fd390(Cfg_00758990 *c, unsigned k, char *out);
void __cdecl FUN_005ffcc0(Cfg_00758990 *c, unsigned k, void *out);
void __cdecl FUN_00757300();
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$00758990")
void FUN_00758990()
{
	Rec_00758990 *p;
	unsigned id[3];
	id[0] = 0x6534284a; id[1] = 0x88cd66e9; id[2] = 1;
	if (DAT_00b43ca8->Get(id, 0xa52160f5, &p, 0, 0)) {
		Cfg_00758990 *c = (Cfg_00758990 *)p->Val();
		FUN_005fd4f0(c, 0x89a312c0, &DAT_00b0d708);
		DAT_00b0d708 *= 0.01f;
		FUN_005fd4f0(c, 0x29ab15c0, &DAT_00b0d70c);
		FUN_005fd3c0(c, 0x29ab15c1, &DAT_00b0d710);
		FUN_005fd4f0(c, 0x29ab15c2, &DAT_00b0d714);
		FUN_005fd390(c, 0x29ab15c3, &DAT_00b0d718);
		FUN_005fd390(c, 0x29ab15c4, &DAT_00b0d719);
		FV_00758990 v;
		v.b = 0; v.e = 0; v.c = 0;
		FUN_005ffcc0(c, 0x29ab15c5, &v);
		DAT_00b4c618 = ((int *)v.b)[0];
		DAT_00b4c61c = ((int *)v.b)[1];
		DAT_00b4c620 = ((int *)v.b)[2];
		FUN_005ffcc0(c, 0x29ab15c6, &DAT_00b4c808);
		DAT_00b4be00 = 1.0f / DAT_00b4c808.b[0];
		DAT_00b4be04 = 1.0f / DAT_00b4c808.b[1];
		DAT_00b4be08 = 0.015625f;
		FUN_00757300();
		FUN_005fd4f0(c, 0x29ab15c7, &DAT_00b0d71c);
		p->Release();
		if (v.b)
			FUN_0090cf63(v.b);
	}
}
#pragma code_seg()

