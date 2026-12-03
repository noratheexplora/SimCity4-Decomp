struct K515250_00515250 { float f; short s; };
#pragma code_seg(".text$00515250")
bool F_00515250(K515250_00515250 *a, K515250_00515250 *b) {
    bool lt;
    if (a->s < b->s) lt = true;
    else if (a->s > b->s) lt = false;
    else lt = a->f < b->f;
    return !lt;
}
#pragma code_seg()
