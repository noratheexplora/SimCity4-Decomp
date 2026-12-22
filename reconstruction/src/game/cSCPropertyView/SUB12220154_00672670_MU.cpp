// The strings are cRZString objects; result, prefixToken and prefix are destroyed by hand because the
// original drops the vtable store when it destroys prefix, which the real class does not reproduce here.
struct StringText_00672670 { char *b, *e, *c; void assign(char *, char *, char *); void initialize(const char *, const char *, char *); void constructSubstring(StringText_00672670 *, unsigned, unsigned, char *); };
struct StringObject_00672670 {
  void **vt; StringText_00672670 in; int f;
  char *ToChar();
  StringObject_00672670 *SplitToken(StringObject_00672670 *, char *);
  void LTrim();
  void RTrim();
  void Assign(StringObject_00672670 *);
  void ConstructFromChars_00672670(const char *);
  void ConstructCopy(StringObject_00672670 *, unsigned, unsigned);
};
extern void *g_stringVtable_00672670[];
extern char g_comma[], g_commaEnd_00672670[];
extern "C" void *RZSTLAlloc_00672670(unsigned);
extern "C" void RZSTLFree_00672670(void *);
extern "C" unsigned SpecAtoi_00672670(char *);
extern "C" int GetVariantType_00672670(StringObject_00672670 *);
extern "C" StringObject_00672670 *SplitQuotedText_00672670(StringObject_00672670 *, StringObject_00672670 *);
extern "C" char GetDefaultValue_00672670(void *, int, unsigned, StringObject_00672670 *);
extern "C" int GetFilter_00672670(StringObject_00672670 *);
extern "C" int IsDigit_00672670(int);
struct Variant_00672670 { char d[0x14]; void Ref(unsigned *, int); };
struct PropertyInfo_00672670 {
  unsigned id;    /* 60 */
  int type;       /* 64 */
  unsigned count; /* 68 */
  int filter;     /* 6c */
  StringObject_00672670 name;        /* 70 */
  StringObject_00672670 description;        /* 84 */
  int field_0x38;        /* 98 */
  int field_0x3C;        /* 9c */
  StringObject_00672670 text;        /* a0 */
  unsigned field_0x54;   /* b4 */
  int field_0x58;        /* b8 */
  Variant_00672670 defaultValue;      /* bc */
  void Construct();
  ~PropertyInfo_00672670();
  void Set(PropertyInfo_00672670 *);
};
struct NameNode_00672670 { char pad_0x00[0x24]; int val; };   // TODO(layout): tree node, only the value is used
struct NameMap_00672670 {
  NameNode_00672670 *hdr;
  int *At(StringObject_00672670 *);
  NameNode_00672670 *Find(StringObject_00672670 *);
};
struct PropertyInfoMap_00672670 { PropertyInfo_00672670 *At(unsigned *); };
extern NameMap_00672670 g_valuesByName_00672670;
extern PropertyInfoMap_00672670 g_propertyInfos_00672670;
struct SectionLine_00672670 { virtual void v0_00672670(); virtual void v1_00672670(); virtual void v2_00672670(); virtual void v3(); virtual void v4(); virtual char *ToChar(); };
__forceinline void AssignString_00672670(StringObject_00672670 *to, StringObject_00672670 *from, char *tag) {
  StringText_00672670 *p = from ? &from->in : 0;
  if (p != &to->in) to->in.assign(p->b, p->e, tag);
}
__forceinline void DestroyString_00672670(StringObject_00672670 *t) {
  char *b = t->in.b;
  t->vt = g_stringVtable_00672670;
  if (b) RZSTLFree_00672670(b);
}
struct ScopedString_00672670 : StringObject_00672670 { ~ScopedString_00672670() { DestroyString_00672670(this); } };
#pragma code_seg(".text$00672670")
void PropertiesSectionCallback_00672670(SectionLine_00672670 *key, StringObject_00672670 *value)
{
  PropertyInfo_00672670 info;
  char tag;
  StringObject_00672670 result, prefixToken, prefix;
  ScopedString_00672670 line, token, delimiter;
  unsigned none;
  info.Construct();
  line.in.constructSubstring(value ? &value->in : 0, 0, (unsigned)-1, &tag);
  line.vt = g_stringVtable_00672670;
  line.f = 0;
  token.in.b = 0;
  token.in.e = 0;
  token.in.c = 0;
  token.in.b = (char *)RZSTLAlloc_00672670(8);
  token.in.e = token.in.b;
  token.in.c = token.in.b + 8;
  *token.in.b = 0;
  token.vt = g_stringVtable_00672670;
  token.f = 0;
  delimiter.in.b = 0;
  delimiter.in.e = 0;
  delimiter.in.c = 0;
  delimiter.in.initialize(g_comma, g_commaEnd_00672670, &tag);
  delimiter.vt = g_stringVtable_00672670;
  delimiter.f = 0;
  info.id = SpecAtoi_00672670(key->ToChar());
  {
    StringObject_00672670 *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString_00672670(&token, r, &tag);
  }
  DestroyString_00672670(&result);
  info.type = GetVariantType_00672670(&token);
  if (info.type == 0) return;
  {
    StringObject_00672670 *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString_00672670(&token, r, &tag);
  }
  DestroyString_00672670(&result);
  info.count = SpecAtoi_00672670(token.ToChar());
  if (info.type == 0x800e && info.count != 1) return;
  {
    StringObject_00672670 *r = SplitQuotedText_00672670(&result, &line);
    AssignString_00672670(&token, r, &tag);
  }
  DestroyString_00672670(&result);
  if (info.count) {
    if (GetDefaultValue_00672670(&info.defaultValue, info.type, info.count, &token)) goto cont;
    return;
  } else {
    none = 0;
    info.defaultValue.Ref(&none, 1);
  }
cont:
  {
    StringObject_00672670 *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString_00672670(&token, r, &tag);
  }
  DestroyString_00672670(&result);
  info.filter = GetFilter_00672670(&token);
  {
    StringObject_00672670 *r = SplitQuotedText_00672670(&result, &line);
    AssignString_00672670(&info.name, r, &tag);
  }
  DestroyString_00672670(&result);
  {
    StringObject_00672670 *r = SplitQuotedText_00672670(&result, &line);
    AssignString_00672670(&info.description, r, &tag);
  }
  DestroyString_00672670(&result);
  line.LTrim();
  {
    StringObject_00672670 *r = line.SplitToken(&result, delimiter.ToChar());
    AssignString_00672670(&token, r, &tag);
  }
  DestroyString_00672670(&result);
  if (IsDigit_00672670(*token.ToChar())) info.field_0x38 = SpecAtoi_00672670(token.ToChar());
  else info.field_0x38 = *g_valuesByName_00672670.At(&token);
  line.LTrim();
  if (*line.ToChar() == '"') {
    info.text.Assign(SplitQuotedText_00672670(&result, &line));
    DestroyString_00672670(&result);
    info.field_0x3C = 0x73b6fd3;
  } else {
    token.Assign(line.SplitToken(&result, delimiter.ToChar()));
    DestroyString_00672670(&result);
    if (IsDigit_00672670(*token.ToChar())) {
      info.field_0x3C = SpecAtoi_00672670(token.ToChar());
    } else {
      NameNode_00672670 *n = g_valuesByName_00672670.Find(&token);
      if (n != g_valuesByName_00672670.hdr) {
        info.field_0x3C = n->val;
        info.field_0x54 = info.id;
      } else {
        result.ConstructFromChars_00672670("_");
        prefix.ConstructCopy(token.SplitToken(&prefixToken, result.ToChar()), 0, (unsigned)-1);
        DestroyString_00672670(&prefixToken);
        n = g_valuesByName_00672670.Find(&prefix);
        if (n != g_valuesByName_00672670.hdr) {
          info.field_0x3C = n->val;
          info.field_0x54 = SpecAtoi_00672670(token.ToChar());
        }
        if (prefix.in.b) RZSTLFree_00672670(prefix.in.b);
        DestroyString_00672670(&result);
      }
    }
  }
  line.LTrim();
  line.RTrim();
  if (IsDigit_00672670(*line.ToChar())) info.field_0x58 = SpecAtoi_00672670(line.ToChar());
  else info.field_0x58 = *g_valuesByName_00672670.At(&token);
  g_propertyInfos_00672670.At(&info.id)->Set(&info);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
