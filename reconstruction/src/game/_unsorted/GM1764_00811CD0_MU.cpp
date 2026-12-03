struct F286_00811CD0_00811CD0 {
    char pad[0x80];
    F286_00811CD0_00811CD0(void* name);
    ~F286_00811CD0_00811CD0();
    bool Open(int a, int b, int c);
    unsigned Size();
    bool Read(unsigned char* buf, unsigned n);
    void Close();
};
#pragma code_seg(".text$00811CD0")
bool __stdcall Check286_00811CD0(void* name, unsigned* res)
{
    bool ok = false;
    unsigned char buf[512];
    F286_00811CD0_00811CD0 f(name);
    *res = 0xcb;
    if (f.Open(1, 2, 1))
    {
        unsigned s = f.Size();
        unsigned n = s > 0x200 ? 0x200 : s;
        if (f.Read(buf, n))
        {
            *res = 0xc9;
            for (unsigned i = 0; i < n; i++)
            {
                if (buf[i] == 0xd || buf[i] == 10)
                    buf[i] = 0x20;
                if (buf[i] < 0x20 || buf[i] >= 0x7f)
                {
                    *res = 0xcb;
                    break;
                }
            }
            ok = true;
        }
        f.Close();
    }
    return ok;
}
#pragma code_seg()
