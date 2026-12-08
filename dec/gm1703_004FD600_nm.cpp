// NEAR MISS 004FD600: body identical; original ends with plain 'ret' (caller-cleaned stack with this in ecx), ours 'ret 8' - calling convention not expressible
struct V4FD600 { float v; void Add(float a, float b); };
#pragma code_seg(".text$004FD600")
void V4FD600::Add(float a, float b) {
    float nb = -b; float d = a - v; float u; if (d < nb) u = nb; else if (d > b) u = b; else u = d; v += u;
}
#pragma code_seg()
