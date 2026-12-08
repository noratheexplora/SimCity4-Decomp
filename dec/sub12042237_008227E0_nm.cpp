typedef unsigned int uint;
struct Str {
    char* b; char* e; char* c;
    void* FUN_004425c0(uint pos, uint n);
    uint FUN_0044aa00(int ch, uint pos);
    void* FUN_0044d3a0(char* f, char* l);
    void* FUN_005fa540(char* p, uint n);
#ifdef SIZEB
    uint size() { return -(int)(b - e); }
#else
    uint size() { return e - b; }
#endif
};
struct RZS {
    void* vt; Str s; int ref;
    void* FUN_00424380(RZS* o);
};
char* __cdecl FUN_004426c0(char* b, char* e, const char* pb, const char* pe, RZS* u);
int __cdecl FUN_009ef61d(int c);
int __stdcall FUN_009ef84a(const char* s);
extern char DAT_00ac1274[];
extern char DAT_00ac1276[];
struct cRZURL {
    int vt; int scheme; char _8[0x50];
    RZS server;
    char _6c[0xbc - 0x6c];
    int port;
    char ParseServerAndPort(RZS* url);
};
#pragma code_seg(".text$008227E0")
char cRZURL::ParseServerAndPort(RZS* url)
{
    Str* host = &server.s;
    host->FUN_004425c0(0, (uint)-1);
    port = 0;
    char* e = url->s.e;
    char* b = url->s.b;
    Str* s = &url->s;
    if ((uint)(e - b) < 2)
        return 1;
    char* r = FUN_004426c0(b, e, DAT_00ac1274, DAT_00ac1276, url);
    if (r == e)
        return 1;
    uint pos = r - b;
    if (pos != 0)
        return 1;
    s->FUN_004425c0(pos, 2);
    uint len = s->size();
    if (scheme == 4)
        return 1;
    uint colon = s->FUN_0044aa00(':', 0);
    uint slash = s->FUN_0044aa00('/', 0);
    uint cut;
    if (slash >= colon && colon < len)
    {
        char buf[16];
        uint n = 0;
        for (uint i = colon + 1; i < len; i++)
        {
            if (FUN_009ef61d(s->b[i]) == 0)
                break;
            if (n < 15)
                buf[i - (colon + 1)] = s->b[i];
            n++;
        }
        buf[n] = 0;
        if (buf[0])
            port = FUN_009ef84a(buf);
        host->FUN_0044d3a0(s->b, s->b + colon);
        cut = n + colon + 1;
    }
    else if (slash < len)
    {
        host->FUN_0044d3a0(s->b, s->b + slash);
        cut = slash;
    }
    else
    {
        if (scheme == 2 || scheme == 3)
        {
            uint p = s->FUN_0044aa00(';', 0);
            if (p < s->size())
            {
                host->FUN_005fa540(s->b, p);
                s->FUN_004425c0(0, p);
            }
            if (host->size() == 0)
            {
                p = s->FUN_0044aa00('?', 0);
                if (p < s->size())
                {
                    host->FUN_005fa540(s->b, p);
                    s->FUN_004425c0(0, p);
                }
            }
            if (host->size() == 0)
            {
                p = s->FUN_0044aa00('#', 0);
                if (p < s->size())
                {
                    host->FUN_005fa540(s->b, p);
                    s->FUN_004425c0(0, p);
                }
            }
        }
        if (host->size() != 0)
            return 1;
        server.FUN_00424380(url);
        cut = (uint)-1;
    }
    s->FUN_004425c0(0, cut);
    return 1;
}
#pragma code_seg()
// submitted: draft8-b; model claude-opus-5-5
// improves: 008227E0
