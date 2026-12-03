struct G98_007C2C70R_007C2C70 { int x, y, w, h; };
struct G98_007C2C70 { char p[0x68]; int vw, vh; bool ClipRectToViewport(G98_007C2C70R_007C2C70 *r); };
#pragma code_seg(".text$007C2C70")
bool G98_007C2C70::ClipRectToViewport(G98_007C2C70R_007C2C70 *r)
{
    if (r->w > 0 && r->x < vw && r->h > 0 && r->y < vh) {
        if (r->x < 0) r->x = 0;
        if (r->w > vw) r->w = vw;
        if (r->y < 0) r->y = 0;
        if (r->h > vh) r->h = vh;
        return true;
    }
    return false;
}
#pragma code_seg()
