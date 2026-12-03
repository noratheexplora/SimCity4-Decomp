typedef void *HWND;
extern "C" __declspec(dllimport) HWND __stdcall GetForegroundWindow(void);
extern "C" __declspec(dllimport) HWND __stdcall GetActiveWindow(void);
#pragma code_seg(".text$005F85F0")
bool SC4CropImage(void)
{
    HWND a = GetForegroundWindow();
    HWND b = GetActiveWindow();
    return b == a;
}
#pragma code_seg()
