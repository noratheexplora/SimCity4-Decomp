struct G177_T_00431DB0 { char c[3]; };
struct G177_It_00431DB0 {
    G177_T_00431DB0 *cur, *first, *last;
    G177_T_00431DB0 **node;
};
struct G177_D_00431DB0 {
    G177_It_00431DB0 start, finish;
    int size() const;
};
#pragma code_seg(".text$00431DB0")
int G177_D_00431DB0::size() const
{
    return 42 * (finish.node - start.node - 1) + (finish.cur - finish.first) + (start.last - start.cur);
}
#pragma code_seg()
