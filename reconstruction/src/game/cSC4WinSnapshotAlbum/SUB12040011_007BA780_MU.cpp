#include <string>
//@@block 007BA780
struct __declspec(novtable) cIGZString { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    cRZString(const cRZString& s) : std::string(s, 0, std::string::npos), refCount(0) {}
    cRZString& operator=(const cRZString& s) { std::string::operator=(s); return *this; }
    virtual ~cRZString() {}
    unsigned refCount;
};
struct GaObj_007BA780 { virtual void a0_007BA780(); virtual void a1_007BA780(); virtual void a2(); virtual void a3_007BA780(); virtual void a4_007BA780(); virtual void a5_007BA780(); virtual void a6_007BA780(); virtual void a7_007BA780(); virtual void a8(); virtual void a9_007BA780(); virtual void a10_007BA780(); virtual void a11_007BA780(); virtual void Set(cRZString*); };
struct GaCtl_007BA780 { virtual void a0_007BA780(); virtual void a1_007BA780(); virtual void a2(); virtual void a3_007BA780(); virtual void a4_007BA780(); virtual void a5_007BA780(); virtual void a6_007BA780(); virtual void a7_007BA780(); virtual void a8(); virtual void a9_007BA780(); virtual void a10_007BA780(); virtual void a11_007BA780(); virtual void a12_007BA780(); virtual void a13_007BA780(); virtual void a14_007BA780(); virtual void a15_007BA780();
    virtual void b0_007BA780(); virtual void b1_007BA780(); virtual void b2_007BA780(); virtual void b3_007BA780(); virtual void b4_007BA780(); virtual void b5_007BA780(); virtual void b6_007BA780(); virtual void b7_007BA780(); virtual void b8_007BA780(); virtual void b9_007BA780(); virtual void b10_007BA780(); virtual void b11_007BA780(); virtual void b12_007BA780(); virtual void b13_007BA780(); virtual void b14_007BA780(); virtual void b15_007BA780();
    virtual void c0_007BA780(); virtual void c1_007BA780(); virtual void c2_007BA780(); virtual void c3_007BA780(); virtual void c4_007BA780(); virtual void c5_007BA780(); virtual void c6_007BA780(); virtual void c7_007BA780(); virtual void c8_007BA780(); virtual void c9_007BA780(); virtual void c10_007BA780(); virtual void c11_007BA780(); virtual void c12_007BA780(); virtual void c13_007BA780(); virtual void c14_007BA780(); virtual void c15_007BA780();
    virtual void SetText(cRZString*, int); };
struct GaAlbum_007BA780 {
    char p0[0x20];
    char* m20;
    char p24[4];
    GaCtl_007BA780* m28;
    char p2c[4];
    GaCtl_007BA780* m30;
    char p34[0x40 - 0x34];
    cRZString dir;
    char p54[0x60 - 0x54];
    cRZString ext;
    char p74[0x78 - 0x74];
    cRZString cur;
    cRZString full;
    cRZString desc;
    char GoToGraphic(cRZString* name);
    char GetInformationOfStandardFile_007BA780(cRZString*, cRZString*);
    char GetDescriptionOfFile_007BA780(cRZString*, cRZString*);
    void set_image_count_text_007BA780();
};
char __cdecl FileExists(cRZString*);
#pragma code_seg(".text$007BA780")
char GaAlbum_007BA780::GoToGraphic(cRZString* name)
{
    cRZString path(dir);
    path.append(ext);
    path.append(*name);
    if (FileExists(&path))
    {
    cur = *name;
    path = dir;
    path.append(ext);
    path.append(cur);
    ((GaObj_007BA780*)(m20 + 0xfc))->Set(&path);
    full = path;
    if (m28)
    {
        cRZString info;
        GetInformationOfStandardFile_007BA780(&path, &info);
        m28->SetText(&info, 0);
    }
    if (m30)
    {
        GetDescriptionOfFile_007BA780(&path, &desc);
        m30->SetText(&desc, 0);
    }
    set_image_count_text_007BA780();
    return 1;
    }
    return 0;
}
// submitted: wave21-c; model claude-opus-5-5
