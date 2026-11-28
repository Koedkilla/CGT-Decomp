/* Sony libcdvd (linked into the net GUI overlay): create the CD command semaphores
 * "SceCdNcmdSema", "SceCdScmdSema", "SceCdRcmdSema" and "SceCdCallbackSema" once.
 * func_001A55E0 = CreateSema. Twin in segment cod: func_00294570. */
typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern volatile s32 D_003233A0;   /* callback sema */
extern volatile s32 D_003233A8;   /* N command sema */
extern volatile s32 D_003233AC;   /* S command sema */
extern volatile s32 D_003233B0;   /* R command sema */
extern volatile s32 D_003233B4;
extern char D_00377430[];         /* "SceCdNcmdSema" */
extern char D_00377440[];         /* "SceCdScmdSema" */
extern char D_00377450[];         /* "SceCdRcmdSema" */
extern char D_00377460[];         /* "SceCdCallbackSema" */
s32 func_001A55E0(SemaParam *);   /* CreateSema */

void func_0011F3F8(void) {
    SemaParam s;

    if (D_003233A8 == -1 || D_003233AC == -1 || D_003233B0 == -1) {
        s.initCount = 1;
        s.maxCount = 1;
        s.option = (u32)D_00377430;
        D_003233A8 = func_001A55E0(&s);
        s.option = (u32)D_00377440;
        D_003233AC = func_001A55E0(&s);
        s.option = (u32)D_00377450;
        D_003233B0 = func_001A55E0(&s);
        s.option = (u32)D_00377460;
        s.initCount = 0;
        D_003233A0 = func_001A55E0(&s);
        D_003233B4 = 0;
    }
}
