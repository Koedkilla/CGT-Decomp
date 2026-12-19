s32 func_003797C8(void *, s32, void *);
void func_004C6520(void *, const char *, void *, ...);
extern char D_006016D0[];
extern char D_006016D8[];
s32 func_00303208(void *unused, void *arg1)
{
  struct 
  {
    s8 scratch[0x200];
    s32 resultCount;
    s8 output[4];
  } frame;
  short new_var;
  s32 i;
  i = 0;
  func_004C6520(arg1, D_006016D0, frame.scratch, &frame.resultCount);
  new_var = 0;
  if (frame.resultCount > new_var)
  {
    do
    {
      func_004C6520(arg1, D_006016D8, frame.output);
      i += 1;
      func_003797C8(arg1, new_var, frame.scratch);
    }
    while (i < frame.resultCount);
  }
  return 1;
}

