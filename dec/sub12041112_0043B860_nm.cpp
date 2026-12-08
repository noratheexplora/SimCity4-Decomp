#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct __declspec(novtable) cIGZString { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    cRZString& operator=(std::string s) { std::string::operator=(s); return *this; }
    void FromChar(const char* s, unsigned n);
    void Append(const char* s, unsigned n);
    unsigned refCount;
};
struct MySimTemplate {
    unsigned id;
    cRZString bitmap;
    cRZString name;
    bool male;
    char m2d;
    MySimTemplate();
    MySimTemplate(const MySimTemplate&);
};
class cRZFile {
public:
    cRZFile(const cIGZString& path);
    V1
    virtual void AddRef();
    virtual void Release();
    virtual bool Open(int access, int create, int share);
    V1
    virtual bool Close();
    V4 V4
    virtual bool Read(void* p, unsigned n);
    char pad[0x7c];
};
struct IDirs { V16 V16 V16 V4 V4 V4 V1 virtual void GetDataDirectory(cIGZString& out); };
extern IDirs* g_dirs_b43c94;
extern std::string g_simsFile_b20e70;
struct MySimPool {
    char p0[0xc];
    std::vector<MySimTemplate> imports;
    void LoadImports();
};
//@@block 0043B860
#pragma code_seg(".text$0043B860")
void MySimPool::LoadImports()
{
    cRZString dir;
    cRZString path;
    MySimTemplate t;
    g_dirs_b43c94->GetDataDirectory(dir);
    path = std::string(dir + g_simsFile_b20e70);
    cRZFile* f = new cRZFile(path);
    f->AddRef();
    if (f->Open(1, 2, 1))
    {
        unsigned magic;
        if (f->Read(&magic, 4) && magic == 0x4a32e4aa)
        {
            t.id = 0;
            unsigned char len;
            char buf[256];
            if (f->Read(&len, 1))
            {
                do
                {
                    if (!f->Read(buf, len))
                        break;
                    t.name.FromChar(buf, len);
                    unsigned char b;
                    if (!f->Read(&b, 1))
                        break;
                    t.male = b != 0;
                    if (!f->Read(&b, 1))
                        break;
                    t.m2d = b;
                    if (!f->Read(&len, 1))
                        break;
                    if (!f->Read(buf, len))
                        break;
                    t.bitmap.FromChar(buf, len);
                    t.bitmap.Append(".bmp", 4);
                    imports.push_back(t);
                } while (f->Read(&len, 1));
            }
            f->Close();
            f->Release();
            return;
        }
        f->Close();
    }
    f->Release();
}
#pragma code_seg()
// submitted: wave29-a; model claude-opus-5-5
// fixes-bug: best draft relies on volatile and calls File::Close (slot 0x14) right after a successful Open; the original reads the magic directly and only closes on the exit paths
// improves: 0043B860
