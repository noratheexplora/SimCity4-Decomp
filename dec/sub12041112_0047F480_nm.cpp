// flags: eh
//@@block 0047F480
struct S3g { char* b; char* e; char* c; void Assign(char*, char*, char*); };
struct Str7g { void* vt; S3g s; unsigned n; void Init(const char*); void Assign(Str7g*); };
extern "C" void Free7g(void*);
static __forceinline void Del7g(Str7g& s) { if (s.s.b != 0) Free7g(s.s.b); }
#pragma code_seg(".text$0047F480")
void __stdcall GetName7g(unsigned char* type, Str7g* out, char upper)
{
    char *sb;
    switch (*type)
    {
        case 0:
        {
            Str7g s;
            s.Init("building");
            out->Assign(&s);
            Del7g(s);
            if (upper)
            {
                *out->s.b = 0x42;
                return;
            }
            break;
        }
        case 1:
        {
            {
                Str7g s;
                s.Init("prop");
                out->Assign(&s);
                Del7g(s);
            }
            if (upper)
            {
                *out->s.b = 0x50;
                return;
            }
            break;
        }
        case 2:
        {
            Str7g s;
            s.Init("lot texture");
            out->Assign(&s);
            Del7g(s);
            if (upper != 0)
            {
                *out->s.b = 0x4c;
                return;
            }
            break;
        }
        case 3:
        {
            Str7g s;
            s.Init("foundation");
            out->Assign(&s);
            Del7g(s);
            if (upper)
            {
                *out->s.b = 0x46;
                return;
            }
            break;
        }
        case 4:
        {
            Str7g s;
            s.Init("flora");
            out->Assign(&s);
            Del7g(s);
            if (upper)
            {
                *out->s.b = 0x46;
                return;
            }
            break;
        }
        case 7:
        {
            Str7g s;
            s.Init("network");
            out->Assign(&s);
            Del7g(s);
            if (upper)
            {
                *out->s.b = 0x4e;
                return;
            }
            break;
        }
        default:
        {
            Str7g s;
            s.Init("unknown");
            S3g* d = &out->s;
            char* b = s.s.b;
            if (&s.s != d)
                d->Assign(b, s.s.e, &upper);
            if (b)
                Free7g(b);
            if (upper)
                *d->b = 0x55;
        }
    }
}
#pragma code_seg()
// submitted: pilot1-a; model claude-opus-5-5
// fixes-bug: default case passed/free'd an uninitialised local sb instead of s.s.b
// improves: 0047F480
