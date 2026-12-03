struct G209V_VB_00801750 { int q; };
struct G209V_P_00801750 { char pad[0x20]; };
struct G209V_A_00801750 : G209V_P_00801750, virtual G209V_VB_00801750 { };
struct G209V_Ctx_00801750 { int Render(G209V_VB_00801750* vb, void* a, void* b, void* c); };
struct G209V_S_00801750 { unsigned Draw(G209V_Ctx_00801750* ctx, void* arg); };
#pragma code_seg(".text$00801750")
unsigned G209V_S_00801750::Draw(G209V_Ctx_00801750* ctx, void* arg)
{

	ctx->Render((G209V_A_00801750*)((char*)this - 0xa0), (char*)this - 0xa0, (char*)this - 0x24, arg);
	return true;
}
#pragma code_seg()
