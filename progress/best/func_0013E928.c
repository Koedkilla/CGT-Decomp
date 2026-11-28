#define ACTOR_STATE(a)     (((ActState *(*)(void *))(a)->vtbl[30].func)((char *)(a) + (a)->vtbl[30].delta))
typedef struct VtblEntry
{
  s16 delta;
  s16 index;
  void *func;
} VtblEntry;
typedef struct ActInfo
{
  s32 unk0;
  char pad4[0xB4];
  u8 unkB8;
  u8 unkB9;
  char padBA[0x32];
  s32 unkEC;
} ActInfo;
typedef struct ActState
{
  s32 unk0;
  char pad4[0x1C];
  ActInfo *unk20;
} ActState;
typedef struct Actor
{
  s32 unk0;
  char pad4[0x48];
  VtblEntry *vtbl;
} Actor;
typedef struct EntrySub
{
  s32 unk0;
  s32 unk4;
} EntrySub;
typedef struct Entry
{
  char pad0[0x10];
  EntrySub *unk10;
  char pad14[0x3CC];
  Actor *unk3E0;
} Entry;
typedef struct Sys171910
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
} Sys171910;
typedef struct Anim3C
{
  s32 unk0;
  f32 unk4;
  s32 unk8;
  f32 unkC;
} Anim3C;
typedef struct ObjAC
{
  char pad0[0xAC];
  Anim3C *unkAC;
} ObjAC;
typedef struct Obj55FA04 Obj55FA04;
typedef struct Mgr4978
{
  char pad0[0x4978];
  VtblEntry *vtbl;
} Mgr4978;
extern s32 D_00551AB0[];
extern s32 D_00552E58[];
extern ObjAC *D_0055F980[];
extern Mgr4978 *D_0055F9CC[];
extern Obj55FA04 *D_0055FA04[];
extern char D_00627098[];
Sys171910 *func_00171910(s32);
Entry *func_0014EE88(void *, s32);
void func_0014E3F8(Entry *);
f32 func_003287D0(Obj55FA04 *, s32);
void func_00325138(Obj55FA04 *, s32, f32);
void func_003513F8(Anim3C *, f32, f32);
inline static s32 ActInfo_Is5Sub2(ActInfo *info)
{
  return (info->unk0 == 5) && (info->unkEC == 2);
}

void func_0013E928(void)
{
  Actor *actor = NULL;
  s32 snap = 0;
  s32 notify = 0;
  f32 limit = 1.0f;
  f32 cur;
  cur = func_003287D0(D_0055FA04[0], func_0014EE88(D_00627098, D_00551AB0[0])->unk10->unk4);
  if (func_00171910(0)->unk8 == 2)
  {
    Actor *p = func_0014EE88(D_00627098, D_00551AB0[0])->unk3E0;
    if ((p != NULL) && (p->unk0 == 1))
    {
      actor = p;
    }
    if (actor != NULL)
    {
      if (ACTOR_STATE(actor) != NULL)
      {
        if (ACTOR_STATE(actor)->unk0 == 6)
        {
          if (ACTOR_STATE(actor)->unk20->unkB8 != 0)
          {
            limit = ACTOR_STATE(actor)->unk20->unkB9;
            if (ActInfo_Is5Sub2(ACTOR_STATE(actor)->unk20))
            {
              snap = 1;
              notify = 1;
            }
          }
        }
        else
        {
          limit = ACTOR_STATE(actor)->unk20->unkB8;
          if ((ACTOR_STATE(actor)->unk20->unk0 == 0x10) || (ACTOR_STATE(actor)->unk20->unk0 == 0x12))
          {
            snap = 1;
          }
        }
      }
    }
  }
  if (cur <= limit)
  {
    return;
  }
  cur -= 10.0f;
  if (cur < limit)
  {
 do { cur = limit; } while (0);
  }
  if (snap && (cur > limit))
  {
    Anim3C *a;
    cur = limit;
    a = D_0055F980[0]->unkAC;
    func_003513F8(a, a->unk4 + 3000.0f, a->unkC + 3000.0f);
  }
  func_0014E3F8(func_0014EE88(D_00627098, D_00551AB0[0]));
  if (notify)
  {
    Mgr4978 *mgr = D_0055F9CC[0];
    ((void (*)(void *, s32, s32, s32, s32, f32, s32, s32, f32)) mgr->vtbl[29].func)(((char *) mgr) + mgr->vtbl[29].delta, D_00552E58[0], 4, 0, 0, 1000.0f, -1, 0, 1.0f);
  }
  func_00325138(D_0055FA04[0], func_0014EE88(D_00627098, D_00551AB0[0])->unk10->unk4, cur);
}
