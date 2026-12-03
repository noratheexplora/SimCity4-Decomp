struct gm54E00551F70_00551F70 { char b[3]; };
void Free90cf63(void *p);
struct gm54It00551F70_00551F70 { gm54E00551F70_00551F70 *cur, *first, *last; gm54E00551F70_00551F70 **node; void Inc00551F70(); };
#pragma code_seg(".text$00551F70")
void gm54It00551F70_00551F70::Inc00551F70()
{
    if (cur != last - 1) { ++cur; return; }
    if (first) Free90cf63(first);
    ++node;
    first = *node;
    last = first + (126 / 3);
    cur = first;
}
#pragma code_seg()
