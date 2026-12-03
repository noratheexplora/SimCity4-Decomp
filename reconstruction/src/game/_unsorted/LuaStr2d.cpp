// Lua's luaO_str2d (lobject.c) and the simple strtod the game's Lua calls
// (hand written, not the CRT's; the name my_strtod is inferred).
#include <math.h>
extern "C" {
int __cdecl isspace(int c);
double __cdecl my_strtod(const char *s, char **endptr);

#pragma code_seg(".text$008C5760")
int luaO_str2d(const char *s, double *result) {
  char *endptr;
  double res = my_strtod(s, &endptr);
  if (endptr == s) return 0;
  while (isspace((unsigned char)(*endptr))) endptr++;
  if (*endptr != '\0') return 0;
  *result = res;
  return 1;
}

}
#pragma code_seg()
