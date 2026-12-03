struct G43F { char pad[0x80]; float v; void Upd(); void Set(float f); };
#pragma code_seg(".text$005F7B10")
void G43F::Set(float f)
{
    if (f > 0.0f && f < 8.0f) {
        v = f;
        Upd();
    }
}
#pragma code_seg()
