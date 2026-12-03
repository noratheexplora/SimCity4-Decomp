struct G42It { char *cur, *first, *last; char **node; void F(); };
#pragma code_seg(".text$00667A60")
void G42It::F()
{
    cur += 12;
    if (cur == last) {
        ++node;
        first = *node;
        last = first + 0x78;
        cur = first;
    }
}
#pragma code_seg()
