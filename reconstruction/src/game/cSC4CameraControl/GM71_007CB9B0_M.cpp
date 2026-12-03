struct G71_T_007CB9B0 { };
void __cdecl G71_Fn_007FF150(float a, float b);
struct G71_I_007CB9B0 { void M_7FF150(float a, float b); };
struct G71_007CB9B0 {
	char pad[0xc]; G71_I_007CB9B0 *o; char pad2[0x12c-0x10]; int w, h;
	void Size(int w_, int h_);
};
#pragma code_seg(".text$007CB9B0")
void G71_007CB9B0::Size(int w_, int h_)
{
	w = w_; h = h_;
	if (o) o->M_7FF150((float)w_, (float)h_);
}
#pragma code_seg()
