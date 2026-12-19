//@@block 005D6580
#pragma code_seg(".text$005D6580")
char FUN_005d6580_005D6580(float *origin, float *dir, float *minB, float *maxB, float *coord)
{
    char inside = 1;
    int quadrant[3];
    int i;
    int whichPlane;
    float maxT[3];
    float candidatePlane[3];
    float hit[3];
    for (i = 0; i < 3; i++)
    {
        if (origin[i] < minB[i])
        {
            quadrant[i] = 1;
            candidatePlane[i] = minB[i];
            inside = 0;
        }
        else if (origin[i] > maxB[i])
        {
            quadrant[i] = 0;
            candidatePlane[i] = maxB[i];
            inside = 0;
        }
        else
            quadrant[i] = 2;
    }
    if (inside)
    {
        if (coord)
        {
            coord[0] = origin[0];
            coord[1] = origin[1];
            coord[2] = origin[2];
        }
        return 1;
    }
    for (i = 0; i < 3; i++)
    {
        if (quadrant[i] != 2 && dir[i] != 0.0f)
            maxT[i] = (candidatePlane[i] - origin[i]) / dir[i];
        else
            maxT[i] = -1.0f;
    }
    whichPlane = 0;
    for (i = 1; i < 3; i++)
        if (maxT[whichPlane] < maxT[i])
            whichPlane = i;
    if (maxT[whichPlane] < 0.0f)
        return 0;
    for (i = 0; i < 3; i++)
    {
        if (whichPlane != i)
        {
            hit[i] = dir[i] * maxT[whichPlane] + origin[i];
            if (hit[i] < minB[i] || hit[i] > maxB[i])
                return 0;
        }
        else
            hit[i] = candidatePlane[i];
    }
    if (coord)
    {
        coord[0] = hit[0];
        coord[1] = hit[1];
        coord[2] = hit[2];
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
