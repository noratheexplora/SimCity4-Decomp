// Element: two float triples followed by two scalar members (32 bytes).
struct Vector3 {
    float x, y, z;
    Vector3 &operator=(const Vector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct Element {
    Vector3 first;
    Vector3 second;
    int     member_0x18;
    int     member_0x1c;
};

#pragma code_seg(".text$005AFAA0")
Element *__cdecl CopyBackward_005AFAA0(Element *first, Element *last, Element *result)
{
    for (int count = last - first; count > 0; --count)
        *--result = *--last;
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
