// flags: o1
// Static initialization passes the name "HitMP3DecodeD".
struct NamedMarker {
    explicit NamedMarker(const char* name);
};
#pragma code_seg(".text$00A6D832")
NamedMarker::NamedMarker(const char*) {}
// submitted: noratheexplora; model GPT-6.3 Astra
