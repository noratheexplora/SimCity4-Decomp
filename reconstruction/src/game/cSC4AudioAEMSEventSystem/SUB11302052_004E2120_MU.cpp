// STLport 4.5.3 vector<unsigned char> (the project's 4.6 headers take resize's value by copy)
struct ByteVector_004E2120 {
    unsigned char *_M_start, *_M_finish, *_M_end_of_storage;
    void resize(unsigned n, const unsigned char& x);
    void resize(unsigned n) { resize(n, (unsigned char)0); }
    unsigned char* begin() { return _M_start; }
    unsigned char& operator[](unsigned i) { return _M_start[i]; }
};
struct cIGZFile {
    virtual void v0_004E2120(); virtual void v1_004E2120(); virtual void v2_004E2120(); virtual void v3();
    virtual void v4(); virtual void v5_004E2120(); virtual void v6_004E2120();
    virtual unsigned GetSize();
    virtual void v8_004E2120(); virtual void v9_004E2120(); virtual void v10_004E2120(); virtual void v11_004E2120(); virtual void v12_004E2120(); virtual void v13_004E2120();
    virtual bool Read(void* buf, unsigned size);
};
extern "C" __declspec(dllimport) void __stdcall ImpBegin_004E2120();
extern "C" __declspec(dllimport) int __cdecl ImpLoad_004E2120(void* buf);
void Lock_00864d10_004E2120();
void Unlock_00864d30_004E2120();
struct G183_C_004E2120_004E2120 {
    char pad[0x12c];
    ByteVector_004E2120 mBuffer;
    unsigned char F(cIGZFile* f);
};
#pragma code_seg(".text$004E2120")
unsigned char G183_C_004E2120_004E2120::F(cIGZFile* f)
{
    if (!f)
        return false;
    mBuffer.resize(f->GetSize());
    bool ok = f->Read(mBuffer.begin(), f->GetSize());
    if (!ok)
        return false;
    Lock_00864d10_004E2120();
    ImpBegin_004E2120();
    int r = ImpLoad_004E2120(mBuffer.begin());
    Unlock_00864d30_004E2120();
    return r == 0;
}
#pragma code_seg()




// submitted: wave5-a; model claude-opus-5-5
