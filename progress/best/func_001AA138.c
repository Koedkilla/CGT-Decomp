#define VCALL38(o) ((f32 (*)(void *))(o)->vtbl[38].pfn)((u8 *)(o) + (o)->vtbl[38].delta)
typedef struct 
{
  s16 delta;
  s16 index;
  void *pfn;
} VtblEntry;
typedef struct 
{
  s32 type;
  u8 pad4[0x48];
  VtblEntry *vtbl;
} Ent9C0;
extern s32 D_005520AC[];
extern s32 D_006262C8[];
extern char D_0062C488[];
Ent9C0 *func_003192A0(s32, s32);
s32 func_001F0D78(Ent9C0 *);
char *func_00320F50(s32, u32);
s32 func_004C5D58(char *, const char *, ...);
s32 func_0026C150(char *, s32, s32);
s32 func_0031FB98(s32, s32, s32);
s32 func_004C5A58(char *, char *, s32);
s32 func_0026C190(char *, s32, s32, s32, s32);
s32 func_0026C1D8(s32, char *, s32, s32, s32, s32);
void func_001AA080(s32 arg0, s32 arg1);
void func_001AA008(s32 arg0);
inline s32 inline_fn(Ent9C0 *arg0)
{
  return arg0->type;
}

f32 func_001AA138(s32 arg0)
{
  Ent9C0 *p = func_003192A0(D_0055F9C0, arg0);
  if (p != NULL)
  {
    if (inline_fn(p) == 1)
    {
      return VCALL38(p);
    }
    return 0.0f;
  }
}

void func_001AA1A8(s32 arg0, u32 hash);
