// NM 004773D0: orig 67 B, ours 67 B, 2 diff lines (was 18); const V477 &c = p reference gives the aliasing order; only mn.y int store sits before fld p.y in ours, after it in orig
struct V477 { float x, y, z; };
struct C477 { char pad[0x38]; V477 p, mn, mx; void Upd(); };
#pragma code_seg(".text$004773D0")
void C477::Upd() { const V477 &c = p; mn.x = c.x - 8.0f; mx.x = c.x + 8.0f; mn.y = c.y; mx.y = c.y + 16.0f; mn.z = c.z - 8.0f; mx.z = c.z + 8.0f; }
#pragma code_seg()
