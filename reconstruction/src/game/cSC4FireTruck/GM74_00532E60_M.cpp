struct G74U_St_00532E60 { int a; int state; };
struct G74U_FT_00532E60 {
	void Exit_00532D30();
	void Handle_0052F1C0(G74U_St_00532E60* s);
	void HandleExitState(G74U_St_00532E60* s);
};
#pragma code_seg(".text$00532E60")
void G74U_FT_00532E60::HandleExitState(G74U_St_00532E60* s)
{
	if (s && s->state == 0x10) Exit_00532D30();
	Handle_0052F1C0(s);
}
#pragma code_seg()
