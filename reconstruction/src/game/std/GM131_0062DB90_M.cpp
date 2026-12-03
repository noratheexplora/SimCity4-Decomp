#pragma code_seg(".text$0062DB90")
float *G131_min_0062DB90(float *first, float *last) {
  if (first == last) return first;
  float *r = first;
  while (++first != last)
    if (*first < *r) r = first;
  return r;
}
#pragma code_seg()
