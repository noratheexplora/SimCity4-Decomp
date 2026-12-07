//@@block 00622240
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct SFile_00622240 {
    V1 V1 V1 virtual bool Open(int, int, int); virtual bool IsOpen(); V1 virtual int Pos(); virtual int Size();
    V1 V1 V1 virtual void Unget(int); virtual void Seek(int); V1 virtual bool Read(void*, int);
};
struct SOut_00622240 { V1 V1 V1 virtual void Set(const char*, int); V4 V4 V1 V1 V1 virtual void Clear(int); };
struct __declspec(novtable) ZIS_00622240_00622240 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_00622240_00622240 : public ZIS_00622240_00622240, public std::string {
public:
    ZRS_00622240_00622240() : refCount(0) {}
    virtual ~ZRS_00622240_00622240() {}
    unsigned refCount;
};
typedef std::basic_string<unsigned short> WStr_00622240_00622240;
void __cdecl FUN_0090fbe5_00622240(const std::string&, ZRS_00622240_00622240&);
#pragma code_seg(".text$00622240")
bool FUN_00622240_00622240(SFile_00622240* f, SOut_00622240* out)
{
    bool result = false;
    bool isOpen = f->IsOpen();
    out->Clear(0);
    if (isOpen || f->Open(1, 2, 1))
    {
        int pos = f->Pos();
        int size = f->Size();
        if (size > pos)
        {
            bool stop = false;
            int rem = size - pos;
            std::string s;
            WStr_00622240_00622240 w;
            ZRS_00622240_00622240 rz;
            unsigned char buf[0x84];
            while (rem != 0)
            {
                int n = rem > 0x80 ? 0x80 : rem;
                if (!f->Read(buf, n))
                    break;
                rem -= n;
                int i;
                for (i = 0; i < n; i++)
                {
                    int c = buf[i];
                    if (c == 13 || c == 10)
                    {
                        stop = true;
                        f->Seek(pos + i + 1);
                        unsigned char peek[2];
                        if (f->Read(peek, 1))
                        {
                            int q = peek[0];
                            if ((q != 13 && q != 10) || q == c)
                                f->Unget(-1);
                        }
                        break;
                    }
                }
                s.append((const char*)buf, (const char*)buf + i);
                result = true;
                if (stop)
                    break;
                pos = f->Pos();
            }
            FUN_0090fbe5_00622240(s, rz);
            out->Set(rz.c_str(), rz.size());
        }
    }
    return result;
}
// submitted: wave24-a; model claude-opus-5-5
