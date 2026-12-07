#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream733_005B1DC0 {
    V4 V1
    virtual void GetBool(void* p);
    V1
    virtual void GetShort(void* p);
    V1
    virtual void GetInt(void* p);
    V1 V1
    virtual void GetFloat(void* p);
};
extern void ReadA733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadB733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadC733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadD733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadE733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadF733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadG733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadH733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadI733_005B1DC0(Stream733_005B1DC0* s, void* p);
extern void ReadJ733_005B1DC0(Stream733_005B1DC0* s, void* p);
#pragma code_seg(".text$005B1DC0")
void FUN_005b1dc0_005B1DC0(Stream733_005B1DC0* s, int* o)
{
    unsigned t;
    s->GetInt(&t);
    o[0] = t;
    s->GetInt(&t);
    o[1] = t & 0xff;
    s->GetInt(&t);
    o[2] = t & 0x7ff;
    char* p = (char*)o;
    ReadA733_005B1DC0(s, p + 0xc);
    s->GetFloat(p + 0x14);
    s->GetInt(p + 0x18);
    s->GetFloat(p + 0x1c);
    ReadA733_005B1DC0(s, p + 0x20);
    ReadA733_005B1DC0(s, p + 0x28);
    ReadB733_005B1DC0(s, p + 0x30);
    ReadA733_005B1DC0(s, p + 0x48);
    ReadB733_005B1DC0(s, p + 0x50);
    s->GetFloat(p + 0x68);
    s->GetFloat(p + 0x6c);
    s->GetFloat(p + 0x70);
    s->GetFloat(p + 0x74);
    s->GetFloat(p + 0x78);
    ReadC733_005B1DC0(s, p + 0x7c);
    ReadD733_005B1DC0(s, p + 0x88);
    ReadE733_005B1DC0(s, p + 0x94);
    ReadD733_005B1DC0(s, p + 0xa0);
    ReadD733_005B1DC0(s, p + 0xac);
    ReadD733_005B1DC0(s, p + 0xb8);
    ReadD733_005B1DC0(s, p + 0xc4);
    s->GetInt(p + 0xd0);
    s->GetBool(p + 0xd4);
    s->GetBool(p + 0xd5);
    s->GetFloat(p + 0xd8);
    s->GetFloat(p + 0xdc);
    ReadC733_005B1DC0(s, p + 0xe0);
    s->GetFloat(p + 0xec);
    s->GetFloat(p + 0xf0);
    ReadC733_005B1DC0(s, p + 0xf4);
    s->GetFloat(p + 0x100);
    s->GetFloat(p + 0x104);
    ReadF733_005B1DC0(s, p + 0x108);
    s->GetFloat(p + 0x114);
    ReadA733_005B1DC0(s, p + 0x118);
    ReadC733_005B1DC0(s, p + 0x120);
    ReadD733_005B1DC0(s, p + 0x12c);
    s->GetFloat(p + 0x138);
    s->GetFloat(p + 0x13c);
    s->GetFloat(p + 0x140);
    s->GetFloat(p + 0x144);
    s->GetFloat(p + 0x148);
    s->GetFloat(p + 0x14c);
    s->GetFloat(p + 0x150);
    s->GetFloat(p + 0x154);
    ReadA733_005B1DC0(s, p + 0x158);
    ReadG733_005B1DC0(s, p + 0x160);
    s->GetShort(p + 0x16c);
    s->GetShort(p + 0x16e);
    s->GetFloat(p + 0x170);
    ReadA733_005B1DC0(s, p + 0x174);
    ReadA733_005B1DC0(s, p + 0x17c);
    s->GetFloat(p + 0x184);
    s->GetFloat(p + 0x188);
    ReadC733_005B1DC0(s, p + 0x18c);
    s->GetFloat(p + 0x198);
    s->GetFloat(p + 0x19c);
    s->GetFloat(p + 0x1a0);
    ReadD733_005B1DC0(s, p + 0x1a4);
    s->GetFloat(p + 0x1b0);
    s->GetInt(p + 0x1b4);
    ReadH733_005B1DC0(s, p + 0x1b8);
    s->GetFloat(p + 0x1c4);
    ReadI733_005B1DC0(s, p + 0x1cc);
    s->GetFloat(p + 0x1d8);
    s->GetFloat(p + 0x1dc);
    ReadJ733_005B1DC0(s, p + 0x1e0);
    s->GetFloat(p + 0x1ec);
    s->GetFloat(p + 0x1f0);
    ReadD733_005B1DC0(s, p + 0x1f4);
    s->GetFloat(p + 0x200);
}
#pragma code_seg()
// submitted: wave13-b; model claude-opus-5-5
