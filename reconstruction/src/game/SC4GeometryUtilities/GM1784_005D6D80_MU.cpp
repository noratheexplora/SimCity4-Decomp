//@@block 005D6D80
#pragma code_seg(".text$005D6D80")
bool __cdecl B1Overlap_005D6D80(const float *aMin, const float *aMax, const float *bMin, const float *bMax, float *oMin, float *oMax)
{
    if (aMin[0] >= bMax[0] || bMin[0] >= aMax[0]) return false;
    if (aMin[1] >= bMax[1] || bMin[1] >= aMax[1]) return false;
    if (aMin[2] >= bMax[2] || bMin[2] >= aMax[2]) return false;
    if (oMin) {
        oMin[0] = aMin[0] > bMin[0] ? aMin[0] : bMin[0];
        oMin[1] = aMin[1] > bMin[1] ? aMin[1] : bMin[1];
        oMin[2] = aMin[2] > bMin[2] ? aMin[2] : bMin[2];
        oMax[0] = aMax[0] < bMax[0] ? aMax[0] : bMax[0];
        oMax[1] = aMax[1] < bMax[1] ? aMax[1] : bMax[1];
        oMax[2] = aMax[2] < bMax[2] ? aMax[2] : bMax[2];
    }
    return true;
}
#pragma code_seg()
