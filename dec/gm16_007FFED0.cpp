struct G16Cam { char p0[0x28]; unsigned char ver; char p1[0x37]; char xform[0x38]; unsigned cur; void Update(); void *ViewXform(); };
#pragma code_seg(".text$007FFED0")
void *G16Cam::ViewXform()
{
    if (cur != ver)
        Update();
    return xform;
}
#pragma code_seg()
