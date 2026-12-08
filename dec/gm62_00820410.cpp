#pragma pack(push,4)
int __stdcall F_00823f18(int a, int b, int c);
int __cdecl F_00823efa();
long long __cdecl F_0081fed0(int e);
struct G62R_00820410 { char pad[8]; int h; char pad2[0x34-0xc]; int a, b, c; char pad3[4]; long long err; bool Fn(); };
#pragma pack(pop)
#pragma code_seg(".text$00820410")
bool G62R_00820410::Fn()
{
    h = F_00823f18(a, b, c);
    if (h == -1) {
        int e = F_00823efa();
        err = F_0081fed0(e);
        return false;
    }
    return true;
}
#pragma code_seg()
