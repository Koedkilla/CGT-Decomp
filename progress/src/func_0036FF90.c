typedef struct IfEntry370
{
  u8 pad0[8];
  char name[0x10];
  char subName[0x10];
  s32 type;
} IfEntry370;
typedef struct NetState370
{
  u32 flags;
  u8 pad4[8];
  s32 unkC;
  s32 unk10;
} NetState370;
extern char *D_005623C4;
extern s32 D_005623C8;
extern char D_00605F18[];
extern char D_00605F38[];
extern char D_00605F48[];
extern char D_00646798[0x100];
extern u8 D_00646898[8];
extern char D_006468A0[0x40];
s32 func_004F6638(char *, s32, void *, s32 *);
s32 func_004C8D88(char *, ...);
s32 func_004C7960(char *);
s32 func_004C9058(char *, char *, ...);
char *func_002C7190(s32, void *, char *, s32);
void func_004F8450(s32);
void func_004F8490(s32);
s32 func_0036FF90(void)
{
  u16 media;
  s32 len = sizeof(media);
  s32 ret;
  u16 *new_var;
  if (D_005623C4 != NULL)
  {
    ret = func_004F6638(D_005623C4, 6, new_var = &media, &len);
    if (ret == 0)
    {
      return (media & 3) == 3;
    }
    func_004C8D88(D_00605F18, ret);
  }
  return 1;
}

char *func_0036FFF8(IfEntry370 *entry);
char *func_0036FF08(IfEntry370 *entry);
NetState370 *func_00370070(NetState370 *self);
