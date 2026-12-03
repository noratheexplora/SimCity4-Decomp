struct G52_O_00610B80 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void Rel(); };
struct G52_00610B80 {
    char pad[0x7c];
    G52_O_00610B80 **b;
    G52_O_00610B80 **e;
    void Go();
};
#pragma code_seg(".text$00610B80")
void G52_00610B80::Go()
{
    while (b != e)
        (*b)->Rel();
}
#pragma code_seg()
