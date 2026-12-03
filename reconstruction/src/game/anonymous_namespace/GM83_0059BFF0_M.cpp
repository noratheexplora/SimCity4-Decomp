struct F3_83_0059BFF0 { float x, y, z; };
struct V83_0059BFF0 {
    F3_83_0059BFF0 *b, *e;
    unsigned size() const { return e - b; }
    F3_83_0059BFF0 &operator[](unsigned i) { return b[i]; }
};
#pragma code_seg(".text$0059BFF0")
void G83_0059BFF0(float f, V83_0059BFF0 *v)
{
    for (unsigned i = 0; i < v->size(); ++i) {
        F3_83_0059BFF0 *p = &v->b[i];
        p->x *= f;
        p->y *= f;
        p->z *= f;
    }
}
#pragma code_seg()
