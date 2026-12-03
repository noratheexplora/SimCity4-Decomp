struct cSC4WinIntroVideoScreen { bool GZOnKeyDown(int key, int mods); void Skip(); };
#pragma code_seg(".text$0079D470")
bool cSC4WinIntroVideoScreen::GZOnKeyDown(int key, int)
{
    if (key == 0x1b)
        Skip();
    return false;
}
#pragma code_seg()
