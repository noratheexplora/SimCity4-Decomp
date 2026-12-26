// SC4 005D7B90: measures a string with a font, then rounds width and height (plus a 2 pixel border) up to texture sizes.
class cIGZString {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual const char *Data();
    virtual void vfn_0x18();
    virtual int Strlen();
};

class cIGZFont {
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual void vfn_0x3c();
    virtual void vfn_0x40();
    virtual void vfn_0x44();
    virtual void vfn_0x48();
    virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void vfn_0x54();
    virtual void vfn_0x58();
    virtual void vfn_0x5c();
    virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual void vfn_0x6c();
    virtual void vfn_0x70();
    virtual void vfn_0x74();
    virtual void vfn_0x78();
    virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void vfn_0x84();
    virtual void vfn_0x88();
    virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual int GetHeight(const char *text, int length);
    virtual void vfn_0x98();
    virtual void vfn_0x9c();
    virtual void vfn_0xa0();
    virtual void vfn_0xa4();
    virtual void vfn_0xa8();
    virtual void vfn_0xac();
    virtual void vfn_0xb0();
    virtual void vfn_0xb4();
    virtual void vfn_0xb8();
    virtual void vfn_0xbc();
    virtual int GetWidth(const char *text, int length);
};

int __cdecl G140Z_Pow2_0080A700(int v);

class G140Z_Mgr {
public:
    void CalcStringTextureSize_005D7B90(cIGZString *str, cIGZFont *font, int *width, int *height);
};

#pragma code_seg(".text$005D7B90")
void G140Z_Mgr::CalcStringTextureSize_005D7B90(cIGZString *str, cIGZFont *font, int *width, int *height)
{
    int length = str->Strlen();
    int textWidth = font->GetWidth(str->Data(), length);
    int textHeight = font->GetHeight(str->Data(), length);
    *width = G140Z_Pow2_0080A700(textWidth + 2);
    *height = G140Z_Pow2_0080A700(textHeight + 2);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
