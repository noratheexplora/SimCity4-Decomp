//@@block 00602BE0
#include <string>
struct gm1308_S602 : public std::string { virtual ~gm1308_S602() {} unsigned refCount; };
struct gm1308_I602 { virtual void a0(); virtual void AddRef(); virtual void Release(); };
struct gm1308_P602 {
    gm1308_I602 *p;
    ~gm1308_P602() { if (p) p->Release(); }
    gm1308_P602 &operator=(gm1308_I602 *n)
    {
        if (p != n)
        {
            gm1308_I602 *o = p;
            p = n;
            if (n) n->AddRef();
            if (o) o->Release();
        }
        return *this;
    }
};
struct gm1308_cSLBuffer {
    virtual ~gm1308_cSLBuffer();
    gm1308_P602 r;
    int pad8[3];
    gm1308_S602 s;
};
#pragma code_seg(".text$00602BE0")
gm1308_cSLBuffer::~gm1308_cSLBuffer()
{
    r = 0;
}
#pragma code_seg()



