//@@block 004F5310
struct E16_4F5_004F5310 { float a, b, c, d; };
#pragma code_seg(".text$004F5310")
E16_4F5_004F5310 *CopyBackward_4F5_004F5310(E16_4F5_004F5310 *first, E16_4F5_004F5310 *last, E16_4F5_004F5310 *result)
{
    for (int n = last - first; n > 0; --n) {
        --result; --last;
        result->a = last->a; result->b = last->b; result->c = last->c; result->d = last->d;
    }
    return result;
}
#pragma code_seg()



