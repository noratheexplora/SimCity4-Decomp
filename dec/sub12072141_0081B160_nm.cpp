//@@block 0081B160
typedef unsigned int uint;
void* __cdecl New_(uint);
void __cdecl Free_(void*);
int __cdecl StringToMethod(const char*, int);
struct StrP {
	char* b; char* e; char* c;
	StrP& assign(const char*, const char*, char*);
	StrP& append(const char*, const char*, char*);
	StrP& appendLit(const char*, const char*, char*);
	void push_back(char);
	__forceinline int size() const { return e - b; }
};
struct StrO : StrP { StrO(); __forceinline ~StrO() { if (b) Free_(b); } };
struct StrH : StrP { StrH(const char*, char*); __forceinline ~StrH() { if (b) Free_(b); } };
int __cdecl CharStringSprintf(StrP*, const char*, ...);
struct IGZ { virtual void f0(); };
struct RZS : IGZ, StrP { int rc; };
struct URL {
	char d[0xc0];
	URL(const RZS&);
	~URL();
	RZS* GetServer();
	RZS* GetAbsolutePath();
	RZS* GetParameters();
	RZS* GetQuery();
	RZS* GetFragment();
	uint GetPort();
};
struct Pair { StrP first; StrP second; Pair(const StrP&, const StrP&); ~Pair(); };
struct Vec { Pair* b; Pair* e; Pair* c; void push_back(const Pair&); };
struct HMsg {
	char p0[8];
	RZS method;
	RZS urlStr;
	char p30[0x1c];
	StrP line;
	Vec headers;
	char RemoveHeaderEntry(int, int);
	char GetEntry(const StrP&, int, int);
};
struct Client {
	char p0[0xcc]; // KEEP-WORSE proxy at +0xcc; server was uninitialised
	StrP proxy;
	bool Build(HMsg*);
};
#define LIT(s, n) appendLit(s, s + n, &tag)
#define NEWSTR(v, p) p = (char*)New_(8); v.b = p; v.e = p; v.c = p + 8; *p = 0
#define ADDPART(get) \
	if (url.get()->size() != 0) { \
		StrP* q = url.get(); \
		if (q != &extra) { \
			extra.assign(q->b, q->e, &tag); \
			ex = extra.b; \
		} \
		path.append(ex, extra.e, &tag); \
	}
#define VIA_PROXY() { \
		msg->RemoveHeaderEntry(0xe, 0); \
		line->LIT(" http://", 8); \
		line->append(server.b, server.e, &tag); \
		if (url.GetPort() != 0) { \
			StrO tmp; \
			CharStringSprintf(&tmp, ":%u", url.GetPort()); \
			line->append(tmp.b, tmp.e, &tag); \
		} \
	}
#define HOST_CHECK() { \
		bool noHost = !msg->GetEntry(StrH("Host", &tag), 0, 0); \
		if (noHost) { \
			Pair pr(StrH("Host", &tag), server); \
			msg->headers.push_back(pr); \
		} \
		ex = extra.b; \
	}
#define TAIL() { \
			line->LIT(" HTTP/1.1\r\n", 11); \
			uint n = msg->headers.e - msg->headers.b; \
			if (n) { \
				uint off = 0; \
				uint k = n; \
				do { \
					Pair* h = (Pair*)((char*)msg->headers.b + off); \
					line->append(h->first.b, h->first.e, &tag); \
					line->LIT(": ", 2); \
					line->append(h->second.b, h->second.e, &tag); \
					line->LIT("\r\n", 2); \
					off += 0x18; \
				} while (--k); \
						ex = extra.b; \
			} \
			line->LIT("\r\n", 2); \
			if (ex) Free_(ex); \
			if (path.b) Free_(path.b); \
			if (server.b) Free_(server.b); \
			return true; \
	}
#pragma code_seg(".text$0081B160")
bool Client::Build(HMsg* msg)
{
    URL url(msg->urlStr);
    const char* a_130 = msg->method.b;
    unsigned method = StringToMethod(a_130, -1);
    StrP server, path, extra;
    {
        char* se;
        char* ex;
        char tag;
        StrP c_17 = server;
        NEWSTR(c_17, se);
        char* pa;
        char* c_29 = *(char* *)&pa;
        NEWSTR(path, c_29);
        NEWSTR(extra, ex);
        {
            StrP* q = url.GetServer();
            if (q != &server)
            {
                server.assign(q->b, q->e, &tag);
                se = server.b;
            }
        }
        {
            StrP* q = url.GetAbsolutePath();
            if (q != &path)
            {
                path.assign(q->b, q->e, &tag);
            }
        }
        ADDPART(GetParameters);
        ADDPART(GetQuery);
        ADDPART(GetFragment);
        if (method != 0)
        {
            StrP* line = &msg->line;
            {
                StrP* q = &msg->method;
                if (q != line)
                {
                    line->assign(q->b, q->e, &tag);
                }
            }
            {
                {
                    char* pe = proxy.e;
                    if (1 == method)
                    {
                        if (pe - proxy.b)
                        {
                            VIA_PROXY();
                        }
                        else
                        {
                            line->LIT(" *", 2);
                            HOST_CHECK();
                        }
                    }
                    else
                    {
                        char* c_296 = *(char* *)&path.b;
                        if (proxy.e - proxy.b)
                        {
                            VIA_PROXY();
                        }
                        else
                        {
                            line->push_back(' ');
                            HOST_CHECK();
                        }
                        line->append(c_296, ((*(char* *)&path.e)), &tag);
                    }
                }
                TAIL();
            }
        }
        if (se)
        {
            Free_(se);
        }
        if (ex)
        {
            Free_(ex);
        }
        if (path.b)
        {
            Free_(path.b);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0081B160
// cleaner: volatile removed (automatic)
