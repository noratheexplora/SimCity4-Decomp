//@@block 007AB9F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G991_Pt { int m0; int x; int y; };
struct G991_Msg { unsigned type; int a; int b; G991_Pt* p; };
struct G991_Sub { V64 V16 V8 V4 virtual void Refresh(); char pad[0x10c]; bool m110; };
struct G991_Pick { V8 V1 V1 virtual bool Pick(int, int, bool, unsigned*); };
struct G991_Ui { V16 V4 virtual void Post(unsigned, int, int); };
extern G991_Ui* g991_ui;
struct G991_Screen {
    char pad[0xe0]; G991_Sub* e0; char pad2[0x24]; G991_Pick* p108; char pad3[0x6c]; float f178; float f17c;
    bool BaseDoMessage(G991_Msg*); bool DoMessage(G991_Msg*);
};
#pragma code_seg(".text$007AB9F0")
bool G991_Screen::DoMessage(G991_Msg* msg)
{
    switch (msg->type) {
    case 0x8a4bac53: {
        G991_Sub* s = e0;
        s->m110 = true;
        s->Refresh();
        return true;
    }
    case 0x1b: {
        int k = msg->b;
        if (k == 5 || k == 6) {
            G991_Pt* p = msg->p;
            int x = p->x;
            int y = p->y;
            unsigned id = 0;
            if (p108->Pick(x, y, k == 5, &id)) {
                g991_ui->Post(id, 0, 0);
                return true;
            }
            return false;
        }
        break;
    }
    case 0x8a4bac5b:
        e0->m110 = false;
        return true;
    case 0xaaa1cdf2: {
        int dx = msg->a;
        int dy = msg->b;
        f178 += (float)dx * 0.00390625f;
        f17c += (float)dy * 0.00390625f;
        return true;
    }
    }
    return BaseDoMessage(msg);
}
#pragma code_seg()



