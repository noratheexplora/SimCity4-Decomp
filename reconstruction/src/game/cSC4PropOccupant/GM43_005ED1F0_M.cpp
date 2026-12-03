struct G43B { char pad[0x34]; float a; int b; float c; float d; int e; float f;
  void M(float *o); };
#pragma code_seg(".text$005ED1F0")
void G43B::M(float *o)
{
    o[0] = (d + a) * 0.5f;
    *(int*)&o[1] = b;
    o[2] = (f + c) * 0.5f;
}
#pragma code_seg()
