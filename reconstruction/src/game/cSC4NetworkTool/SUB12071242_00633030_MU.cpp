//@@block 00633030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ_00633030 { V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual char f8(unsigned); V1 V1 V1 virtual int f12(); V4 virtual char f17(); V4 virtual char f22(int); V4 V4 V1 V1 V1 virtual void f34(void*); V1 V1 V1 virtual int f38(int); V16 V4 V4 V4 V1 V1 virtual char f69(); };
struct Info {
  int x,z,v8; Occ_00633030* occ; char b10; int i14; int arr[13]; int i4c; char b50,b51,b52,b53,b54,b55,b56,b57; int q58[4]; int r[8]; int s[8]; int c0,c1,c2,c3; int e;
  void FUN_00647850(); char FUN_00647830(); Info* FUN_00632d50(Info*);
};
struct Cache_00633030 { Info* FUN_00647e10(unsigned); };
struct Tool_00633030 { char p0[0x1c]; Cache_00633030 c; char p1[0x248-0x1d]; int w; char p2[0x364-0x24c]; int a364; Info* FUN_00633030(unsigned cell); char FUN_00624b70_00633030(int,int,int,Occ_00633030**); };
#pragma code_seg(".text$00633030")
Info* Tool_00633030::FUN_00633030(unsigned cell)
{
    Info info;
    Info *c;
    info.FUN_00647850();
    unsigned x=cell&0xffff;
    unsigned z=cell>>16;
    unsigned idx=w*z+x;
    info.c0=idx;
    info.c1=w+idx;
    info.z=z;
    info.c2=w+idx+1;
    info.c3=idx+1;
    info.x=x;
    Occ_00633030* o=0;
    FUN_00624b70_00633030(x,z,a364,&o);
    if (!o)
    {
        if (info.occ)
        {
            info.occ->Release();
        }
        return 0;
    }
    int i=0;
    do
    {
        if (o->f22(i))
        {
            info.arr[i]=o->f38(i);
        }
        i++;
    }
    while (i<0xd);
    info.b50=o->f69();
    Occ_00633030* p=o;
    Occ_00633030* old=info.occ;
    if (p != old)
    {
        if (p)
        {
            p->AddRef();
        }
        info.occ=p;
        if (old)
        {
            old->Release();
        }
    }
    info.v8=o->f12()&0x1fff;
    info.b10=0;
    info.i14=-1;
    info.b51=1;
    info.b52=o->f8(0x100000);
    info.b53=o->f17();
    info.b54=0;
    info.b55=0;
    info.b56=o->f8(0x200000);
    info.b57=0;
    info.e=-1;
    Occ_00633030* c_37 = o;
    c_37->f34(info.q58);
    i=0;
    {
        do
        {
            info.r[i*2]=0xff7fffff;
            info.r[i*2+1]=0x7f7fffff;
            info.s[i*2]=0xff7fffff;
            info.s[i*2+1]=0x7f7fffff;
            i++;
        }
        while (i<4);
    }
    info.FUN_00647830();
    {
        c = this->c.FUN_00647e10(cell);
        c->FUN_00632d50(&info);
        if (o)
        {
            o->Release();
        }
        if (info.occ)
        {
            info.occ->Release();
        }
        return c;
    }
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
