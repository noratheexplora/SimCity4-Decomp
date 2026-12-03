struct G72_I_004F2210_004F2210 { virtual void v0_004F2210(); virtual void v1_004F2210(); virtual void Rel(); };
struct SP_004F2210_004F2210 { G72_I_004F2210_004F2210 *p; void Reset() { if (p) { G72_I_004F2210_004F2210 *t = p; p = 0; t->Rel(); } } };
struct G72_004F2210_004F2210 {
	int vt; int pad; SP_004F2210_004F2210 o; int pad2; int f10;
	bool Shutdown();
};
#pragma code_seg(".text$004F2210")
bool G72_004F2210_004F2210::Shutdown()
{
    f10 = 0; o.Reset();
    return true;
}
#pragma code_seg()
