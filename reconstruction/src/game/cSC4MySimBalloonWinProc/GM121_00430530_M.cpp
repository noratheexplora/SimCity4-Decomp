struct Y121_00430530 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Go(); };
struct Z121_00430530 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual Y121_00430530 *Get(); };
struct C121_00430530 {
    char pad[0x14];
    Z121_00430530 *a;
    Z121_00430530 *b;
    Z121_00430530 *c;
    char pad2[0x54 - 0x20];
    bool on;
    bool Shutdown();
};
#pragma code_seg(".text$00430530")
bool C121_00430530::Shutdown()
{
    if (on) {
        if (a) {
            Z121_00430530 *t = a;
            a = 0;
            t->Rel();
        }
        if (b) {
            Z121_00430530 *t = b;
            b = 0;
            t->Rel();
        }
        if (c) {
            c->Get()->Go();
            if (c) {
                Z121_00430530 *t = c;
                c = 0;
                t->Rel();
            }
        }
        on = false;
    }
    return true;
}
#pragma code_seg()
