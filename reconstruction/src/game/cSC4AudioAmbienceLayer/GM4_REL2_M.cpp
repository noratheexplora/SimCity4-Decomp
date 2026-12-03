void __cdecl Free5E5620(void *);
struct Q8 { int pad; int pad2; int ref; void D4E76E0(); int Release(); };
struct Q10 { int pad[4]; int ref; void D4F8820(); int Release(); };
#pragma code_seg(".text$004E7A60")
int Q8::Release() { if (ref > 1) return --ref; D4E76E0(); Free5E5620(this); return 0; }
#pragma code_seg(".text$004F8DA0")
int Q10::Release() { if (ref > 1) return --ref; D4F8820(); Free5E5620(this); return 0; }
#pragma code_seg()
