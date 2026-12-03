struct G16Win { bool GZAmCapturing(); void GZReleaseCapture(); };
struct G16Rec : G16Win { bool GZOnMouseUpL(int a, int b, int c); };
#pragma code_seg(".text$00794390")
bool G16Rec::GZOnMouseUpL(int a, int b, int c)
{
    if (GZAmCapturing())
        GZReleaseCapture();
    return true;
}
#pragma code_seg()
