//@@block 00449070
void __cdecl RZMemSet_00449070(void *, unsigned char, unsigned int);
struct SC4AudioPreferences_00449070 { SC4AudioPreferences_00449070(); int pad[0x1a]; };
struct PrefPaths_00449070 {
    char a[0x200]; char b[0x200]; int n;
    __forceinline PrefPaths_00449070() { n = 0; RZMemSet_00449070(b, 0, 0x200); RZMemSet_00449070(a, 0, 0x200); }
};
struct PrefG1_00449070 {
    char b474; char p475[3]; char buf478[16]; char buf488[16]; char b498; char p499[3];
    char b49c; int i4a0;
    __forceinline PrefG1_00449070() {
        b474 = 0; b498 = 0;
        RZMemSet_00449070(buf478, 0, 0x10); RZMemSet_00449070(buf488, 0, 0x10);
        b49c = 1; i4a0 = 0;
    }
};
struct PrefGame_00449070 {
    char b4a4; int i4a8; char buf4ac[0x40];
    char b4ec, b4ed, b4ee, b4ef; char buf4f0[0x960]; int ie50; int ie54; char bufe58[100];
    __forceinline PrefGame_00449070() {
        b4a4 = 0; i4a8 = 1;
        b4ec = 1; b4ed = 1; b4ee = 0; b4ef = 1;
        RZMemSet_00449070(buf4ac, 0, 0x40); RZMemSet_00449070(buf4f0, 0, 0x960);
        ie50 = 0; ie54 = 0; RZMemSet_00449070(bufe58, 0, 100);
    }
};
struct PrefName_00449070 {
    char buf[0x40]; int x; int y; char c0; char c1; char p06[2];
    __forceinline PrefName_00449070() { x = 0x80000000; y = 0x80000000; c0 = 1; c1 = 1; RZMemSet_00449070(buf, 0, 0x40); }
};
struct PrefGfx_00449070 {
    char b[13]; int w; int h; int i24; char b28; int i2c; int i30;
    __forceinline PrefGfx_00449070() {
        b[0] = 1; b[1] = 3; b[2] = 3; b[3] = 3; b[4] = 3;
        b[5] = 1; b[6] = 1; b[7] = 1; b[8] = 1; b[9] = 1; b[10] = 3; b[11] = 1; b[12] = 1;
        w = 0x400; h = 0x300; i24 = 0; b28 = 3; i2c = 0; i30 = 0;
    }
};
struct PrefStrings_00449070 {
    char a[0x400]; char b[0x100]; char c[0x300];
    __forceinline PrefStrings_00449070() { RZMemSet_00449070(a, 0, 0x400); RZMemSet_00449070(b, 0, 0x100); RZMemSet_00449070(c, 0, 0x300); }
};
class cSC4Preferences_00449070 {
public:
    cSC4Preferences_00449070();
    char b0_00449070; char b1_00449070; SC4AudioPreferences_00449070 audio; PrefPaths_00449070 paths; float f470_00449070; PrefG1_00449070 g1; PrefGame_00449070 game;
    PrefName_00449070 name; char h0_00449070, h1_00449070, h2_00449070, h3_00449070; PrefGfx_00449070 gfx; PrefStrings_00449070 strings;
};
#pragma code_seg(".text$00449070")
cSC4Preferences_00449070::cSC4Preferences_00449070() : b0_00449070(0), b1_00449070(0), f470_00449070(50.0f), h0_00449070(1), h1_00449070(1), h2_00449070(1), h3_00449070(1) {}
#pragma code_seg()



