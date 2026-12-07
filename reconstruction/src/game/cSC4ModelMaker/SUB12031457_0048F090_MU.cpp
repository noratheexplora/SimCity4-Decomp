//@@block 0048F090
class cIGZIStream_0048F090 {
public:
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Skip(unsigned);
    virtual bool GetSint8_0048F090(char &);
    virtual bool GetUint8_0048F090(unsigned char &);
    virtual bool GetSint16_0048F090(short &);
    virtual bool GetUint16(unsigned short &);
    virtual bool GetSint32(long &);
    virtual bool GetUint32(unsigned long &);
    virtual bool GetSint64_0048F090(__int64 &);
    virtual bool GetUint64_0048F090(unsigned __int64 &);
    virtual bool GetFloat32(float &);
    virtual bool GetFloat64_0048F090(double &);
    virtual bool GetRZCharStr_0048F090(char *, unsigned);
    virtual bool GetGZStr_0048F090(void *);
    virtual bool GetGZSerializable_0048F090(void *);
    virtual bool GetVoid_0048F090(void *, unsigned);
    virtual bool GetError();
};
void __cdecl ReadSerial_5d9730_0048F090(cIGZIStream_0048F090 *s, unsigned id, void *out, int z);
struct Rect48F090_0048F090 { long x, y, w, h; };
struct Obj48F090_0048F090 {
    char pad0[6];
    bool loaded;
    char pad7[0x10 - 7];
    char ref10[0xc];
    long a1c, a20, a24, a28;
    Rect48F090_0048F090 r;
    char str3c[0x14];
    char ref50[0x14];
    char ref64[4];
    char ref68[4];
    char ref6c[4];
    char pad70[0xf0 - 0x70];
    float f0, f4, f8, fc;
    long b100, b104, b108, b10c;
    bool Read(cIGZIStream_0048F090 &s);
};
#pragma code_seg(".text$0048F090")
bool Obj48F090_0048F090::Read(cIGZIStream_0048F090 &s)
{
    loaded = true;
    unsigned short version;
    s.GetUint16(version);
    if (version != 2)
        return false;
    ReadSerial_5d9730_0048F090(&s, 0x681bd529, ref10, 0);
    s.GetSint32(a1c);
    s.GetSint32(a20);
    s.GetSint32(a24);
    s.GetSint32(a28);
    Rect48F090_0048F090 *pr = &r;
    s.GetSint32(pr->x);
    s.GetSint32(pr->y);
    s.GetSint32(pr->w);
    s.GetSint32(pr->h);
    s.GetUint32(*(unsigned long *)str3c);
    ReadSerial_5d9730_0048F090(&s, 0xc6bb8334, ref50, 0);
    ReadSerial_5d9730_0048F090(&s, 0x681905bd, ref64, 0);
    ReadSerial_5d9730_0048F090(&s, 0x4818e5d2, ref68, 0);
    ReadSerial_5d9730_0048F090(&s, 0xc70bd37e, ref6c, 0);
    s.GetFloat32(f0);
    s.GetFloat32(f4);
    s.GetFloat32(f8);
    s.GetFloat32(fc);
    s.GetSint32(b100);
    s.GetSint32(b104);
    s.GetSint32(b108);
    s.GetSint32(b10c);
    return !s.GetError();
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
