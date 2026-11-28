typedef struct {
    void *func;
    void *arg;
    void *gp;
} Handler;

typedef struct {
    s32 unk0;
    void *unk4;
    s32 unk8;
    Handler *tabA;  /* 0x0C */
    s32 countA;     /* 0x10 */
    Handler *tabB;  /* 0x14 */
    s32 countB;     /* 0x18 */
} HandlerTables;

extern HandlerTables D_F7F758;

/* PLACEHOLDER: the original stores the caller's $gp (Sony eekernel.h-style
   inline-asm GetGP(), `move rX,$gp`), which allowed C cannot read. */
#define GetGP() ((void *)D_F7F758.unk4)

void func_001A84F0(s32 idx, void *func, void *arg)
{
    if (idx < 0) {
        idx &= 0x7FFFFFFF;
        D_F7F758.tabA[idx].arg = arg;
        D_F7F758.tabA[idx].func = func;
        D_F7F758.tabA[idx].gp = GetGP();
    } else {
        D_F7F758.tabB[idx].arg = arg;
        D_F7F758.tabB[idx].func = func;
        D_F7F758.tabB[idx].gp = GetGP();
    }
}
