struct Sub7b5db0 { void F7b5db0(); };
struct cSC4WinRegionScreen { char pad[0xe0]; Sub7b5db0 *obj; char pad2[0xbc]; bool flag; bool GZOnMouseExit(unsigned a); };
#pragma code_seg(".text$007ABB60")
bool cSC4WinRegionScreen::GZOnMouseExit(unsigned) { if (!flag) obj->F7b5db0(); return true; }
#pragma code_seg()
