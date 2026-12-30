//@@block 007CD540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct cRZMessage2Standard_007CD540 {
    V1 virtual void add(); virtual void rel(); V1 V1 virtual void type(uint);
    V4 V1 V1 virtual void d1(void *); V4 virtual void d2(void *);
    cRZMessage2Standard_007CD540();                 // 0x009134D6
    static void *operator new(uint size);           // 0x009133DA
    char pad_0x4[0x2c - 4];
};
struct Disp_007CD540 { V1 V1 V1 virtual void send(cRZMessage2Standard_007CD540 *); };
struct SvcPtr_007CD540 { Disp_007CD540 *p; void FUN_004495c0(); };
struct Svc_007CD540 { V4 V1 virtual void get(uint, uint, void *); };
struct Vw_007CD540 { void FUN_007f83f0(void *); };
Svc_007CD540 *__cdecl FUN_008793ec_007CD540();
extern Vw_007CD540 *DAT_00b43dd8_007CD540;
struct Pr_007CD540 { int a, b; };
struct Cam_007CD540 {
    char a[0xc]; int m0c; char b[0x100 - 0x10]; Pr_007CD540 m100; Pr_007CD540 m108; Pr_007CD540 m110;
    void SendPreViewChangeMessage_007CC000_007CD540(int); void FUN_007cbe40_007CD540(); void FUN_007cc290_007CD540(); void FUN_007ccc60_007CD540(); void FUN_007cd000_007CD540();
    char F(int n);
};
#pragma code_seg(".text$007CD540")
char Cam_007CD540::F(int n)
{
    if (n >= 0 && n <= 3 && n != m108.b)
    {
        m100 = m108;
        m108.b = n;
        m110 = m108;
        if (m0c)
        {
            SendPreViewChangeMessage_007CC000_007CD540(2);
            FUN_007cbe40_007CD540();
            FUN_007cc290_007CD540();
            if (DAT_00b43dd8_007CD540)
            {
                DAT_00b43dd8_007CD540->FUN_007f83f0(this);
                FUN_007ccc60_007CD540();
            }
            SvcPtr_007CD540 s;
            s.p = 0;
            Svc_007CD540 *svc = FUN_008793ec_007CD540();
            if (svc)
                svc->get(0x4fa845b, 0x652294c7, &s);
            cRZMessage2Standard_007CD540 *msg = new cRZMessage2Standard_007CD540;
            if (msg)
                msg->add();
            msg->type(0x4a9f2ffe);
            msg->d1(this);
            s.p->send(msg);
            msg->type(0xa6b79601);
            msg->d1(&m100);
            msg->d2(&m110);
            s.p->send(msg);
            msg->type(0xa6b79602);
            s.p->send(msg);
            msg->rel();
            s.FUN_004495c0();
            FUN_007cd000_007CD540();
            return 1;
        }
        return 0;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
