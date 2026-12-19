typedef struct NgWidget NgWidget;
typedef struct NgWidgetVt
{
  u8 pad0[0x124];
  void (*unk124)(void *, s32, s32, s32 *);
} NgWidgetVt;
struct NgWidget
{
  u8 pad0[0x4C];
  NgWidgetVt *vt;
  u8 pad50[0x5A0 - 0x50];
  s32 x;
  s32 y;
  u8 pad5A8[0x5D4 - 0x5A8];
  s32 off;
  u8 pad5D8[0x810 - 0x5D8];
  s32 tx;
  s32 ty;
  s32 r[4];
};
void func_00170B90(NgWidget *w, void *dst)
{
  NgWidget *new_var;
  new_var = w;
  w->vt->unk124(dst, (w->tx + new_var->x) + w->off, (w->ty + w->y) + w->off, w->r);
}

