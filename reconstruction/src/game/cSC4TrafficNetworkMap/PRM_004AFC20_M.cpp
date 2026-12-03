//@@block 004AFC20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ12 { V16 V16 V16 V1 virtual int s49(); };
struct Net12 {
    V4 V4 V4 V1 V1 V1 virtual int* s15(Occ12*, unsigned char, int, int);
    char p[0x38]; bool b3c;
    void Edge(Occ12*, int, char*, char*, unsigned char);
    void Props(Occ12*, char*, int);
    void F(Occ12* occ, char* data, int unused);
};
#pragma code_seg(".text$004AFC20")
void Net12::F(Occ12* occ, char* data, int)
{
    int nb[4];
    nb[0] = 0;
    nb[1] = 0;
    nb[2] = 0;
    nb[3] = 0;
    char* in = data + 8;
    Occ12* c_46 = occ;
    if (c_46->s49())
    {
        in[0x50] = 0;
        in[0x64] = 1;
        unsigned char i = 0;
        int* p = nb;
        data = (char*)(in);
        while (i < 4)
        {
            *p = 0;
            unsigned char c_111 = i;
            int* r = s15(c_46, c_111, 0, 0);
            if (r != 0)
            {
                *p = *r;
            }
            Edge(c_46, *p, in, data, i);
            ++i;
            data += 0x14;
            p++;
        }
        Props(c_46, in, 1);
        b3c = 1;
    }
}
#pragma code_seg()
