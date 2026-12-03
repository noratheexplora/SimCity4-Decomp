extern "C" __declspec(dllimport) int __stdcall InternetCloseHandle(void *);
struct G65C_005C1FE0 { char pad[0x20]; void *h; bool Close(); };
#pragma code_seg(".text$005C1FE0")
bool G65C_005C1FE0::Close()
{
    if (h) { if (InternetCloseHandle(h)) h = 0; else return false; }
    return true;
}
#pragma code_seg()
