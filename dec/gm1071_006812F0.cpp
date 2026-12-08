//@@block 006812F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct K9Reader { V1 V1 virtual void Begin(); virtual void Finish(); virtual void Close(); V4 V1 V1 virtual bool IsReady(); };
struct K9Named { V4 V1 virtual int Name(); };
struct K9Log { V16 V4 V4 V1 V1 V1 virtual void Printf(const char *fmt, ...); };
struct K9Tag { char c; };
struct K9Str { char *b; char *e; char *eos; void Init(const char *s, const char *t, K9Tag *tag); void assign(const char *f, const char *l, K9Tag *tag); };
struct K9Timer { void Start(); void Elapsed(unsigned *out); };
void __cdecl K9_free(void *p);
struct K9Parser {
    char pad0[0x10]; K9Reader *reader; char *entries; char pad1[0x24 - 0x18]; K9Str err; char pad2[0x34 - 0x30]; bool stop; char pad3[0x48 - 0x35]; K9Timer timer;
    int DoParse(int a, int b);
    bool ParseFiles(int start, int count);
};
#pragma code_seg(".text$006812F0")
bool K9Parser::ParseFiles(int start, int count)
{
    bool failed = false;
    if (reader && reader->IsReady()) {
        int lines = 0;
        stop = false;
        reader->Begin();
        for (int i = 0; i < count; i++) {
            timer.Start();
            char *e = entries + (start + i) * 0x2c;
            try {
                int n = DoParse(((K9Named *)(e + 0x14))->Name(), ((K9Named *)e)->Name());
                unsigned t;
                timer.Elapsed(&t);
                lines += n;
            } catch (...) {
                failed = true;
            }
        }
        if (!failed) {
            reader->Finish();
            ((K9Log *)((char *)this + 0x20))->Printf("Successfully parsed %d lines", lines);
        }
        reader->Close();
    } else {
        K9Tag t1, t2;
        K9Str tmp;
        tmp.b = 0; tmp.e = 0; tmp.eos = 0;
        tmp.Init("Not ready to parse", "", &t1);
        char *p = tmp.b;
        if (&tmp != &err) err.assign(tmp.b, tmp.e, &t2);
        if (p) K9_free(p);
    }
    return !failed;
}
#pragma code_seg()




