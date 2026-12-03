struct G22A { bool GZOnCommand(unsigned id, void *p); bool Sub(void *p); };
#pragma code_seg(".text$0066DCE0")
bool G22A::GZOnCommand(unsigned id, void *p)
{
    if (id != 0x287259f6) return false;
    return Sub(p);
}
#pragma code_seg()
