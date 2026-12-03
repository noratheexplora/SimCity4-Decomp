// 00804ED0: rb-tree _M_erase of a map whose value (at +0x10) has a vtable base and two owned buffers
void __cdecl G255Free_0090CF63_00804ED0_00804ED0(void *p);
struct Buf_804ED0_00804ED0 { void *p; ~Buf_804ED0_00804ED0() { if (p) G255Free_0090CF63_00804ED0_00804ED0(p); } };
struct VB_804ED0_00804ED0 { virtual void v0_00804ED0(); Buf_804ED0_00804ED0 b; int pad[3]; ~VB_804ED0_00804ED0() {} };
struct V_804ED0_00804ED0 : VB_804ED0_00804ED0 { Buf_804ED0_00804ED0 c; };
struct G255N_0059BD10_00804ED0_00804ED0 { int color; G255N_0059BD10_00804ED0_00804ED0 *parent; G255N_0059BD10_00804ED0_00804ED0 *left; G255N_0059BD10_00804ED0_00804ED0 *right; V_804ED0_00804ED0 v; };
struct G255_0059BD10_00804ED0_00804ED0 {
	void Erase(G255N_0059BD10_00804ED0_00804ED0 *x);
};
#pragma code_seg(".text$00804ED0")
void G255_0059BD10_00804ED0_00804ED0::Erase(G255N_0059BD10_00804ED0_00804ED0 *x)
{
	while (x) {
		Erase(x->right);
		G255N_0059BD10_00804ED0_00804ED0 *y = x->left;
		x->v.~V_804ED0_00804ED0();
		G255Free_0090CF63_00804ED0_00804ED0(x);
		x = y;
	}
}
#pragma code_seg()
