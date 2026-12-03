struct G81O_005F8950 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual const char *Str(); };
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *h, const char *t, const char *c, unsigned f);
#pragma code_seg(".text$005F8950")
void __cdecl G81F_005F8950(G81O_005F8950 *a, G81O_005F8950 *b){
	MessageBoxA(0, a->Str(), b->Str(), 0);
}
#pragma code_seg()
