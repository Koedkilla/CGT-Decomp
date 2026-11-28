typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} __attribute__((aligned(16))) Vec4;
typedef struct 
{
  s32 type;
} ScrObj;
void *func_003192A0(s32, s32);
void func_001CD870(void *, Vec4 *, s32);
void func_00130C10(void *, Vec4 *, s32);
void func_0022A8A0(void *, Vec4 *, s32);
void func_0019B018(s32 id, Vec4 *v, s32 a2)
{
  ScrObj *obj = func_003192A0(D_0055F9C0, id);
  Vec4 tmp = *v;
  switch (obj->type)
  {
    case 3:
      func_00130C10(obj, &tmp, (int) a2);
      break;

    case 2:
      func_001CD870(obj, &tmp, a2);
      break;

  }

}

void func_0019B0A0(s32 id, Vec4 *v, s32 a2);
typedef struct 
{
  s16 delta;
  s16 index;
  void (*fn)(void *, void *);
} VtEntry;
typedef struct 
{
  u8 pad[0x4978];
  VtEntry *vtbl;
} GameObj;
extern GameObj *D_0055F9CC[];
void func_0019B118(void);
