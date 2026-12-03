//@@block 0057CF40
extern char V750, V730, V720_0057CF40;
void __cdecl Free90CF63_0057CF40(void*);
struct S8 { void *vp; void *vc; char flag; void Close(); };
struct H28_0057CF40 { char c; void Clean(); };
struct H34_0057CF40 { char *p; void Clean(); };
struct O57_0057CF40 {
    void *v0; int f4; S8 s8; char pad1[0x28 - 0x14]; H28_0057CF40 h28; char pad2[0x34 - 0x29]; H34_0057CF40 h34;
    void F();
    void BaseDtor_0057CF40();
};
#pragma code_seg(".text$0057CF40")
void O57_0057CF40::F()
{
    v0 = &V750;
    s8.vp = &V730;
    s8.vc = &V720_0057CF40;
    if (s8.flag) s8.Close();
    h34.Clean();
    if (h34.p) Free90CF63_0057CF40(h34.p);
    h28.Clean();
    BaseDtor_0057CF40();
}
#pragma code_seg()







