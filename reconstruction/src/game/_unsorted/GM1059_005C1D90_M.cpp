//@@block 005C1D90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" __declspec(dllimport) void* __stdcall HttpOpenRequestA(void* h, const char* verb, const char* obj, const char* ver, const char* ref, const char** acc, unsigned long flags, unsigned long ctx);
extern "C" __declspec(dllimport) int __stdcall HttpSendRequestA(void* h, const char* hdr, unsigned long hl, void* opt, unsigned long ol);
extern "C" __declspec(dllimport) int __stdcall InternetCloseHandle(void* h);
struct Str5C { V4 V1 virtual const char* Data(); V1 virtual unsigned Len(); };
extern const char g_a80bf0[];
struct Http5C { int a; void* conn; int b; char secure; bool Post(Str5C* path, Str5C* hdr, Str5C* body); };
#pragma code_seg(".text$005C1D90")
bool Http5C::Post(Str5C* path, Str5C* hdr, Str5C* body)
{
    bool ok = false;
    if (conn) {
        void* h;
        if (secure)
            h = HttpOpenRequestA(conn, "POST", path->Data(), "HTTP/1.0", g_a80bf0, 0, 0x4800000, 0);
        else
            h = HttpOpenRequestA(conn, "POST", path->Data(), "HTTP/1.0", g_a80bf0, 0, 0x4000000, 0);
        if (h) {
            if (HttpSendRequestA(h, hdr->Data(), hdr->Len(), (void*)body->Data(), body->Len()))
                ok = true;
            InternetCloseHandle(h);
        }
    }
    return ok;
}
#pragma code_seg()




