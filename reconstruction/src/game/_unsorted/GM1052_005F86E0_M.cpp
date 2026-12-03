//@@block 005F86E0
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int vk);
extern "C" __declspec(dllimport) long __stdcall CallNextHookEx(void* h, int code, unsigned wp, long lp);
struct KB5F8 { unsigned long vk; unsigned long scan; unsigned long flags; };
#pragma code_seg(".text$005F86E0")
long __stdcall KbHook5F8(int code, unsigned wp, long lp)
{
    if (code == 0) {
        switch (wp) {
        case 0x100: case 0x101: case 0x104: case 0x105: {
            bool ctrl = (short)(GetAsyncKeyState(0x11) & 0x8000) != 0;
            bool shift = (short)(GetAsyncKeyState(0x10) & 0x8000) != 0;
            KB5F8* k = (KB5F8*)lp;
            bool a = k->vk == 9 && (k->flags & 0x20);
            bool b = k->vk == 0x1b && (k->flags & 0x20);
            bool c = k->vk == 0x1b && ctrl;
            bool d = k->vk == 0x1b && ctrl && shift;
            if (a || b || c || d) return 1;
            }
        }
    }
    return CallNextHookEx(0, code, wp, lp);
}
#pragma code_seg()



