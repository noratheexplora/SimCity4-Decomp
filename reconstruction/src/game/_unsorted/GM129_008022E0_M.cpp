struct G129_Q_008022E0 {
    char d[0x34];
    void Assign(const G129_Q_008022E0* o);
};
#pragma code_seg(".text$008022E0")
G129_Q_008022E0* G129_Copy_008022E0(G129_Q_008022E0* first, G129_Q_008022E0* last, G129_Q_008022E0* result)
{
    for (int n = last - first; n > 0; --n) {
        result->Assign(first);
        ++first;
        ++result;
    }
    return result;
}
#pragma code_seg()
