typedef struct 
{
  u8 pad0[0x403C];
  s32 x403C;
} Obj050;
typedef struct 
{
  u8 pad0[0x30];
  s32 x30;
} Loc;
extern s32 D_0056240C[];
extern Obj050 *D_00552050[];
extern Loc *D_005520AC[];
extern s32 D_00552238[];
extern char D_005EF380[];
extern char D_005EF388[];
extern char D_005EF398[];
extern char D_005EF3A8[];
extern char D_005EF3B8[];
extern char D_005EF3C8[];
extern char D_005EF3D8[];
extern char D_005EF3E8[];
extern u8 D_00627118[];
void ovl_netgui_a_func_00171C08(void);
s32 func_004C6458(s32);
s32 func_004C63D8(s32);
char *func_004C7848(char *, char *);
s32 func_00321148(Loc *, char *, s32);
u32 func_00345868(void);
void func_0031FB78(Loc *);
void func_0031FB98(Loc *, char *, s32);
f64 func_0028DE50(f32);
s32 func_004C8D88(char *, ...);
void func_00321450(Loc *, char *);
s32 ovl_netgui_a_func_00150750(void *);
void func_0031F808(Loc *);
void func_0031F790(Loc *);
void func_00168A28(char *name, s32 arg1)
{
  char buf[0x200];
  s32 flag;
  s32 loaded;
  u32 start;
  u32 elapsed;
  if (arg1 == 1)
  {
    ovl_netgui_a_func_00171C08();
  }
  loaded = 0;
  flag = 0;
  if (((D_0056240C[0] & 2) || ((D_0056240C[0] & 1) && (func_004C6458(0x6C) != 0x6F))) || (func_004C63D8(0x72) == 1))
  {
    flag = 1;
  }
  if (D_00552050[0]->x403C == 0)
  {
    if (name != NULL)
    {
      func_004C7848(buf, name);
    }
    else
    {
      *((unsigned long *) buf) = *((unsigned long *) D_005EF380);
    }
    loaded = func_00321148(D_005520AC[0], buf, flag ^ 1) == 1;
  }
  start = func_00345868();
  if (D_005520AC[0]->x30 != D_00552238[0])
  {
    if (!loaded)
    {
      func_0031FB78(D_005520AC[0]);
      D_00552238[0] = D_005520AC[0]->x30;
      func_0031FB98(D_005520AC[0], D_005EF388, 0);
    }
    else
    {
      func_0031FB98(D_005520AC[0], D_005EF388, 1);
    }
    func_0031FB98(D_005520AC[0], D_005EF398, 1);
    func_0031FB98(D_005520AC[0], D_005EF3A8, 1);
    func_0031FB98(D_005520AC[0], D_005EF3B8, 1);
    func_0031FB98(D_005520AC[0], D_005EF3C8, 1);
    func_0031FB98(D_005520AC[0], D_005EF3D8, 1);
    elapsed = func_00345868() - start;
    func_004C8D88(D_005EF3E8, func_0028DE50(((f32) elapsed) * 0.001f));
    if (name == NULL)
    {
      func_00321450(D_005520AC[0], D_005EF380);
    }
    if (ovl_netgui_a_func_00150750(D_00627118) == 1)
    {
      func_0031F808(D_005520AC[0]);
 do { } while (0);
    }
    if (ovl_netgui_a_func_00150750(D_00627118) == 0)
    {
      func_0031F790(D_005520AC[0]);
    }
  }
}
