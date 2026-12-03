struct G17O { void F0057d720(); };
struct G17Tp { char pad[8]; bool on; bool F00577a70(); bool Shutdown(); };
#pragma code_seg(".text$0057DA20")
bool G17Tp::Shutdown()
{
    if (on) ((G17O *)((char *)this - 8))->F0057d720();
    return F00577a70();
}
#pragma code_seg()
