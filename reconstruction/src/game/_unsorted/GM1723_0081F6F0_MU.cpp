//@@block 0081F6F0
extern "C" int __stdcall WSACleanup_0081F6F0(void);
extern "C" int __stdcall WSAGetLastError_0081F6F0(void);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary_0081F6F0(void *);
void __cdecl FUN_005e5620_0081F6F0(void*);
extern int VT_00ac0360_0081F6F0;
extern int VT_00ac0348_0081F6F0;
struct IA_0081F6F0_0081F6F0 { virtual void a0_0081F6F0(); };
struct IB_0081F6F0_0081F6F0 { virtual void b0_0081F6F0(); };
struct B_0081F6F0_0081F6F0 : IA_0081F6F0_0081F6F0, IB_0081F6F0_0081F6F0 { char pad8[0x20 - 8]; ~B_0081F6F0_0081F6F0(); };
struct L_0081F6F0_0081F6F0 { void *h; };
struct H2_0081F6F0 { void *h; ~H2_0081F6F0() { if (h) FreeLibrary_0081F6F0(h); } }; struct L2_0081F6F0 { H2_0081F6F0 m; }; struct V_0081F6F0_0081F6F0 : B_0081F6F0_0081F6F0 { unsigned char b20; int f24; char pad28[0x1c4 - 0x28]; L2_0081F6F0 *lib; virtual void a0_0081F6F0(); virtual void b0_0081F6F0(); ~V_0081F6F0_0081F6F0(); };

#pragma code_seg(".text$0081F6F0")
V_0081F6F0_0081F6F0::~V_0081F6F0_0081F6F0()
{
    if (b20) {
        b20 = 0;
        if (WSACleanup_0081F6F0()) {
            f24 = WSAGetLastError_0081F6F0();
        }
    }
    lib->m.~H2_0081F6F0(); FUN_005e5620_0081F6F0(lib);
}
#pragma code_seg()
