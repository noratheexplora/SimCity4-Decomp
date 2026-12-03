// the simple strtod used by Lua (name inferred)
extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)
extern "C" {
int __cdecl isspace(int c);
#pragma code_seg(".text$008CEB80")
double __cdecl my_strtod(const char *s, char **endptr) {
  double result = 0.0;
  const char *start = s;
  char sign = '+';
  int seen = 0;
  int c;
  while (isspace(*s)) s++;
  c = *s++;
  if (c == '-' || c == '+') {
    sign = (char)c;
    c = *s++;
  }
  while (c >= '0' && c <= '9') {
    result = result * 10.0 + (c - '0');
    seen = 1;
    c = *s++;
  }
  if (c == '.') {
    double scale = 1.0;
    c = *s++;
    while (c >= '0' && c <= '9') {
      scale *= 0.1;
      result += (c - '0') * scale;
      seen = 1;
      c = *s++;
    }
  }
  if (c == 'e' || c == 'E') {
    int e = 0;
    char esign = '+';
    double p;
    c = *s++;
    if (c == '-' || c == '+') {
      esign = (char)c;
      c = *s++;
    }
    while (c >= '0' && c <= '9') {
      e = e * 10 + (c - '0');
      c = *s++;
    }
    p = pow(10.0, e);
    if (esign == '-') p = 1.0 / p;
    result = p * result;
  }
  if (!seen) {
    *endptr = (char *)start;
    return 0.0;
  }
  *endptr = (char *)(s - 1);
  if (sign == '-') return -result;
  return result;
}
}
#pragma code_seg()
