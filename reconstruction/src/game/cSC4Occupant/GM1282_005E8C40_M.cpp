//@@block 005E8C40
struct gm1282_R5E8 { virtual void u0(); virtual void u1(); virtual void Release(); };
struct gm1282_RP5E8 { gm1282_R5E8 *p; ~gm1282_RP5E8() { if (p) p->Release(); } };
struct gm1282_I05E8 { virtual void i0() = 0; };
struct gm1282_I15E8 { virtual void j0() = 0; };
struct gm1282_WA5E8 { virtual void a0(); char pad[0x10]; };
struct gm1282_WB5E8 { virtual void b0(); char pad[0x10]; };
struct gm1282_W5E8 : gm1282_WA5E8, gm1282_WB5E8 { ~gm1282_W5E8(); };
struct gm1282_D5E8 : gm1282_I05E8, gm1282_I15E8, gm1282_W5E8 {
    gm1282_RP5E8 p30;
    void i0();
    void j0();
    ~gm1282_D5E8();
};
#pragma code_seg(".text$005E8C40")
gm1282_D5E8::~gm1282_D5E8()
{
}
#pragma code_seg()



