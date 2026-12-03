struct G24Cv { float Eval(float x); };
struct G24Em { char pad[0x110]; float u; char pad1[0x11c-0x114]; G24Cv cv; char pad2[0x13c-0x120]; float vol, scale; void UpdateVolume(); };
extern const float G24Sc;
void __cdecl G24Set(int v);
#pragma code_seg(".text$004E13F0")
void G24Em::UpdateVolume() { G24Set((int)(cv.Eval(scale * vol * u) * G24Sc)); }
#pragma code_seg()
