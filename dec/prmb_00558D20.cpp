//@@block 00558D20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I558 { V1 V1 virtual void Release(); V4 V4 V1 V1 virtual void Clr(int); };
struct T558 {
    V64 V64 V64 V1 V1 V1 virtual void Resize(unsigned char);
    char pad[0x2cc]; I558** b; I558** e;
    unsigned size() const { return e - b; }
    void F(unsigned char n);
};
#pragma code_seg(".text$00558D20")
void T558::F(unsigned char n)
{
    unsigned k = n;
    if (size() > k)
    {
        while (size() > k)
        {
            I558* p = e[-1];
            if (p)
            {
                p->Clr(0);
                p->Release();
            }
            --e;
        }
    }
    else
    {
        if (k > size())
        {
            Resize(n);
        }
    }
}
#pragma code_seg()
