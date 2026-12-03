extern unsigned DAT_00b4c748, DAT_00b4c744;
struct G82_00755FB0 { void Cell(unsigned y, unsigned x); void Run(); };
#pragma code_seg(".text$00755FB0")
void G82_00755FB0::Run()
{
    for (unsigned i = 0; i < DAT_00b4c748; i++)
        for (unsigned j = 0; j < DAT_00b4c744; j++)
            Cell(i, j);
}
#pragma code_seg()
