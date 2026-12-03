struct G17Cl { bool F0099bc31(); void F0099bc3f(int a); void F0099d2fe(); bool Shutdown(); };
#pragma code_seg(".text$007A9880")
bool G17Cl::Shutdown()
{
    if (F0099bc31()) {
        F0099bc3f(0);
        F0099d2fe();
    }
    return true;
}
#pragma code_seg()
