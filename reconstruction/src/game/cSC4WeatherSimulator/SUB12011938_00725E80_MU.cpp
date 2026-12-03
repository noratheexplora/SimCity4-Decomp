#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct cIGZOStream_00725E80 {
    V1 V1 V1 V1 V1 V1 V1
    virtual bool SetUint16(unsigned short);
    virtual bool SetSint32(long);
    virtual bool SetUint32(unsigned long);
    V1 V1
    virtual bool SetFloat32(float);
    V1 V1 V1 V1 V1
    virtual bool GetError();
};
struct WA_00725E80_00725E80 { int a, b, c; };
struct WB_00725E80_00725E80 { int a, b, c; };
struct WC_00725E80_00725E80 { int a, b, c, d; };
struct WD_00725E80_00725E80 { char d[0x30]; };
struct WE_00725E80_00725E80 { int a, b; };
struct WF_00725E80_00725E80 { char d[0x18]; };
struct WV_00725E80_00725E80 { WC_00725E80_00725E80 *b, *e, *c; int size() const { return e - b; } WC_00725E80_00725E80& operator[](int i) { return b[i]; } };
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WA_00725E80_00725E80&);
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WB_00725E80_00725E80&);
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WC_00725E80_00725E80&);
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WD_00725E80_00725E80&);
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WE_00725E80_00725E80&);
cIGZOStream_00725E80& operator<<(cIGZOStream_00725E80&, const WF_00725E80_00725E80&);
struct cSC4WeatherSimulator_00725E80_00725E80 {
    char pad[0x20];
    long i20, i24;
    float f28, f2c, f30, f34, f38, f3c;
    long i40, i44, i48, i4c, i50, i54;
    float f58, f5c, f60, f64;
    WA_00725E80_00725E80 a68;
    WB_00725E80_00725E80 b74;
    WV_00725E80_00725E80 v80;
    WD_00725E80_00725E80 d8c;
    long ibc, ic0;
    float fc4, fc8, fcc;
    WA_00725E80_00725E80 ad0, adc;
    float fe8, fec, ff0, ff4, ff8, ffc, f100;
    unsigned long u104;
    int pad108;
    float f10c;
    WE_00725E80_00725E80 e110; float f118;
    WE_00725E80_00725E80 e11c; float f124;
    WE_00725E80_00725E80 e128; float f130;
    WE_00725E80_00725E80 e134;
    WF_00725E80_00725E80 f13c;
    long i154;
    bool Write(cIGZOStream_00725E80 &s);
};
#pragma code_seg(".text$00725E80")
bool cSC4WeatherSimulator_00725E80_00725E80::Write(cIGZOStream_00725E80 &s)
{
    s.SetUint16(2);
    s.SetSint32(i20);
    s.SetSint32(i24);
    s.SetFloat32(f28);
    s.SetFloat32(f2c);
    s.SetFloat32(f30);
    s.SetFloat32(f34);
    s.SetFloat32(f38);
    s.SetFloat32(f3c);
    s.SetSint32(i40);
    s.SetSint32(i44);
    s.SetSint32(i48);
    s.SetSint32(i4c);
    s.SetSint32(i50);
    s.SetSint32(i54);
    s.SetFloat32(f58);
    s.SetFloat32(f5c);
    s.SetFloat32(f60);
    s.SetFloat32(f64);
    s << a68;
    s << b74;
    s.SetUint32(v80.size());
    int n = v80.size();
    for (int i = 0; i < n; i++)
        s << v80[i];
    s << d8c;
    s.SetSint32(ibc);
    s.SetSint32(ic0);
    s.SetFloat32(fc4);
    s.SetFloat32(fc8);
    s.SetFloat32(fcc);
    s << ad0;
    s << adc;
    s.SetFloat32(fe8);
    s.SetFloat32(fec);
    s.SetFloat32(ff0);
    s.SetFloat32(ff4);
    s.SetFloat32(ff8);
    s.SetFloat32(ffc);
    s.SetFloat32(f100);
    s.SetUint32(u104);
    s.SetFloat32(f10c);
    s << e110;
    s.SetFloat32(f118);
    s << e11c;
    s.SetFloat32(f124);
    s << e128;
    s.SetFloat32(f130);
    s << e134;
    s << f13c;
    s.SetSint32(i154);
    return !s.GetError();
}
#pragma code_seg()
// submitted: wave8-d; model claude-opus-5-5
