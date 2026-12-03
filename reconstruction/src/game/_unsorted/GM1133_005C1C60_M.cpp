//@@block 005C1C60
#undef VP_
#undef VP
#undef V1
#undef V4
#undef V16
#undef V64
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" __declspec(dllimport) void *__stdcall HttpOpenRequestA(void *, const char *, const char *, const char *, const char *, const char **, unsigned long, unsigned long);
extern "C" __declspec(dllimport) int __stdcall HttpSendRequestA(void *, const char *, unsigned long, void *, unsigned long);
extern "C" __declspec(dllimport) int __stdcall InternetQueryDataAvailable(void *, unsigned long *, unsigned long, unsigned long);
extern "C" __declspec(dllimport) int __stdcall InternetReadFile(void *, void *, unsigned long, unsigned long *);
extern "C" __declspec(dllimport) int __stdcall InternetCloseHandle(void *);
struct Str5C { V4 V1 virtual const char *ToChar(); };
struct Sink5C { V16 V1 virtual void Write(void *, unsigned long); };
struct Http5C { int p0; void *conn; int p8; char secure; };
extern char DAT_00a80bf0[];
#pragma code_seg(".text$005C1C60")
char __fastcall FUN_005c1c60(Http5C *s, int, Str5C *path, Sink5C *sink)
{
    char ok = 0;
    if (s->conn) {
        void *h;
        if (s->secure)
            h = HttpOpenRequestA(s->conn, "GET", path->ToChar(), "HTTP/1.0", DAT_00a80bf0, 0, 0x4800000, 0);
        else
            h = HttpOpenRequestA(s->conn, "GET", path->ToChar(), "HTTP/1.0", DAT_00a80bf0, 0, 0x4000000, 0);
        if (h) {
            if (HttpSendRequestA(h, 0, 0, 0, 0)) {
                unsigned long avail = 0;
                unsigned long got = 0;
                char *buf = 0;
                do {
                    if (InternetQueryDataAvailable(h, &avail, 0, 0)) {
                        if (avail <= 0) break;
                        if (buf) delete[] buf;
                        buf = new char[avail];
                        if (InternetReadFile(h, buf, avail, &got)) sink->Write(buf, got);
                    }
                } while (avail > 0);
                if (buf) delete[] buf;
                ok = 1;
            }
            InternetCloseHandle(h);
        }
    }
    return ok;
}
#pragma code_seg()









