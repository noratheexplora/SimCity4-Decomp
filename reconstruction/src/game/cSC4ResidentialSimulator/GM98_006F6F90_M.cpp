struct G98_006F6F90 { char p[0x38]; int a, b, c; int GetProximityMap(int id); };
#pragma code_seg(".text$006F6F90")
int G98_006F6F90::GetProximityMap(int id)
{
    switch (id) { case 1: return a; case 2: return b; case 3: return c; }
    return 0;
}
#pragma code_seg()
