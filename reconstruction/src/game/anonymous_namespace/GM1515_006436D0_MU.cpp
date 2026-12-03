//@@block 006436D0
#include <string>
void __cdecl RZSTLFree_006436D0(void *);
#include <vector>
struct E_6436_006436D0 { int a[5]; };
struct L_6436_006436D0 { void *h; void Clear(); __forceinline ~L_6436_006436D0() { Clear(); if (h) RZSTLFree_006436D0(h); } };
struct B_6436_006436D0 {
    virtual void f0_006436D0();
    int pad4[3];
    int i10;
    std::string s14;
    int pad20[2];
};
struct Parser_6436_006436D0 : B_6436_006436D0 {
    int i28;
    L_6436_006436D0 l2c;
    int i30;
    Parser_6436_006436D0(int a, int b);
    virtual void f0_006436D0();
    unsigned char Parse(const char *data, int len);
};
struct ResKey_6436_006436D0 { unsigned int type, group, instance; };
struct File_6436_006436D0 {
    virtual void a0_006436D0(); virtual void a1_006436D0(); virtual void Release(); virtual void a3_006436D0();
    virtual void a4_006436D0(); virtual void a5_006436D0(); virtual void a6_006436D0(); virtual unsigned int GetSize();
    virtual void a8(); virtual void a9_006436D0(); virtual void a10_006436D0(); virtual void a11_006436D0();
    virtual void a12_006436D0(); virtual void a13_006436D0(); virtual bool Read(void *buf, unsigned int len);
};
bool __cdecl SC4GetResourceAsFile_006436D0(const ResKey_6436_006436D0 *key, File_6436_006436D0 **file, int flags);
#pragma code_seg(".text$006436D0")
void ReadBridgeTypeSpecializations_006436D0(unsigned int instance, int a, int b)
{
    File_6436_006436D0 *file = 0;
    bool ok;
    {
        ResKey_6436_006436D0 key;
        key.type = 0x0a5bcf4b;
        key.group = 0xaa5bcf57;
        key.instance = instance;
        ok = SC4GetResourceAsFile_006436D0(&key, &file, 0);
    }
    if (ok) {
        std::vector<unsigned char> data(file->GetSize());
        unsigned int len = data.size();
        file->Read(&data[0], len);
        Parser_6436_006436D0(a, b).Parse((const char *)&data[0], len);
    }
    if (file)
        file->Release();
}
#pragma code_seg()


