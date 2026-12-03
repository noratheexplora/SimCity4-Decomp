struct G129_Q_00752E30 {
    char d[0x80];
    void Assign(const G129_Q_00752E30* o);
};
#pragma code_seg(".text$00752E30")
G129_Q_00752E30* G129_Copy_00752E30(G129_Q_00752E30* first, G129_Q_00752E30* last, G129_Q_00752E30* result)
{
    for (int n = last - first; n > 0; --n) {
        result->Assign(first);
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg()
