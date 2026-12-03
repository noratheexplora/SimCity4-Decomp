struct G231N_0046C1F0 { int p; int Ne(int a); };
struct G231S_0046C1F0 { int pad[0x15]; G231N_0046C1F0 n; bool Q(char *o); };
#pragma code_seg(".text$0046C1F0")
bool G231S_0046C1F0::Q(char *o) {
  unsigned f = *(unsigned*)(o + 0xfc);
  if ((unsigned char)(f >> 2) & 1 && (unsigned char)(f >> 5) & 1 && !((unsigned char)(f >> 4) & 1) && *(float*)(o + 0xf8) >= 0.9f && !n.Ne((int)(o + 4))) return true; return false;
}
#pragma code_seg()
