// d24: STLport num_put digit grouping + padding wrapper (0x9DFFE0, cdecl, 8 stack args, 64-byte local
// buffer): when the stream's numpunct has a grouping string, copies the digits (0x9DCE00) into a local
// buffer and inserts separators (0x9ECAA0); then resets the width and hands off to the padding writer
// (0x9E00C0). Names inferred.
typedef unsigned int u32;
struct d24Punct { virtual void v0(); virtual void v1(); virtual char Sep(char a, char b, int mode); };   // slot 2 (+8)
struct d24IosB {
	char pad[0x1C]; u32 width;                     // +0x1C
	char pad20[0x24]; d24Punct *punct;             // +0x44
	char *gb, *ge;                                  // +0x48 grouping string (begin, end)
};
char *__cdecl d24CopyDigits(const char *f, const char *l, char *d, u32 *tag);   // 0x9DCE00
int __cdecl d24Group(char *buf, char *end, void *grouping, char sep);          // 0x9ECAA0
void *__cdecl d24Pad(void *out, const char *f, int n, u32 a, u32 b, u32 flags, u32 width, u32 fill, int c1, int c2);   // 0x9E00C0
#pragma code_seg(".text$009DFFE0")
void *__cdecl d24NumPut(void *out, const char *first, const char *last, u32 a, u32 b, d24IosB *ios, u32 flags, u32 fill)
{
    char buf[64];
    d24Punct *p = ios->punct;
    void *grouping = &ios->gb;
    int n = last - first;
    if (ios->gb != ios->ge)
    {
        u32 mode;
        if (flags & 0x200)
        {
            if ((flags & 0x38) != 0x10)
            {
                mode = (flags & 0x38) == 0x20;
            }
            else
            {
                mode = 2;
            }
        }
        else
        {
            mode = 0;
        }
        const char * c_78 = *(const char * volatile*)&first;
        d24CopyDigits(c_78, last, buf, &mode);
        first = buf;
        n = d24Group(buf, buf + n, grouping, (p->Sep(0x2B, 0x2D, mode)));
    }
    u32 w = ios->width;
    ios->width = 0;
    d24Pad(out, first, n, a, b, flags, w, fill, 0x2B, 0x2D);
    return out;
}
#pragma code_seg()
