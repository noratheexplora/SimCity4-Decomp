//@@block 0043AA30
struct cRZString9 { char d[4]; };
struct cRZFile {
    char d[0x80];
    cRZFile(const cRZString9& path);
    ~cRZFile();
    bool Open(int a, int b, int c);
    unsigned Length();
    bool Read(void* buf, unsigned n);
    void Close();
    bool Write(const void* buf, unsigned n);
};
void* __cdecl Alloc_5e55e0(unsigned n);
void __cdecl Free_5e5620(void* p);
#pragma code_seg(".text$0043AA30")
bool __cdecl DecodeFile(const cRZString9& src, const cRZString9& dst)
{
    cRZFile in(src);
    cRZFile out(dst);
    if (!in.Open(1, 2, 1)) return false;
    unsigned len = in.Length() - 4;
    unsigned char* buf = (unsigned char*)Alloc_5e55e0(len);
    bool ok = in.Read(buf, len);
    in.Close();
    if (!ok) {
        Free_5e5620(buf);
        return false;
    }
    unsigned char k = 0xbf;
    for (unsigned i = 0; i < len; i++) {
        unsigned char v = buf[i];
        buf[i] = v ^ k;
        k = v;
    }
    bool r;
    if (out.Open(2, 1, 1)) {
        r = out.Write(buf, len);
        out.Close();
    } else r = false;
    Free_5e5620(buf);
    return r;
}
#pragma code_seg()








