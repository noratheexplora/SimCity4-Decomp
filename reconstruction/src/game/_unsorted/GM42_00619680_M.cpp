struct G42Ob { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G42R { char pad[0x140]; G42Ob *o; void F(); };
#pragma code_seg(".text$00619680")
void G42R::F()
{
    if (o) { o->Rel(); o = 0; }
}
#pragma code_seg()
