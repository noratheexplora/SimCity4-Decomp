struct G67T_0086A860;
struct G67VT_0086A860 { void *a, *b; void (__stdcall *rel)(G67T_0086A860 *p); };
struct G67T_0086A860 { G67VT_0086A860 *vt; };
extern G67T_0086A860 *DAT_00b50fe0;
void __cdecl G67Sub_0086A220();
void __cdecl G67Sub_0086BB40();
#pragma code_seg(".text$0086A860")
int __cdecl G67F_0086A860()
{
	G67Sub_0086A220();
	if (DAT_00b50fe0) {
		DAT_00b50fe0->vt->rel(DAT_00b50fe0);
		DAT_00b50fe0 = 0;
	}
	G67Sub_0086BB40();
	return 0;
}
#pragma code_seg()
