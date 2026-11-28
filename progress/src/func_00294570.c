/* Sony libcdvd: create the CD command semaphores "SceCdNcmdSema", "SceCdScmdSema",
 * "SceCdRcmdSema" and "SceCdCallbackSema" once. func_004D52E0 = CreateSema.
 * Twin in segment ovl_netgui_a: func_0011F3F8 (matched). */
typedef struct {
    s32 currentCount;
    s32 maxCount;
    s32 initCount;
    s32 numWaitThreads;
    u32 attr;
    u32 option;
} SemaParam;

extern volatile s32 D_00557DA0;   /* callback sema */
extern volatile s32 D_00557DA8;   /* N command sema */
extern volatile s32 D_00557DAC;   /* S command sema */
extern volatile s32 D_00557DB0;   /* R command sema */
extern volatile s32 D_00557DB4;
extern char D_005FB8C0[];         /* "SceCdNcmdSema" */
extern char D_005FB8D0[];         /* "SceCdScmdSema" */
extern char D_005FB8E0[];         /* "SceCdRcmdSema" */
extern char D_005FB8F0[];         /* "SceCdCallbackSema" */
s32 func_004D52E0(SemaParam *);   /* CreateSema */

void func_00294570(void) {
    SemaParam s;

    if (D_00557DA8 == -1 || D_00557DAC == -1 || D_00557DB0 == -1) {
        s.initCount = 1;
        s.maxCount = 1;
        s.option = (u32)D_005FB8C0;
        D_00557DA8 = func_004D52E0(&s);
        s.option = (u32)D_005FB8D0;
        D_00557DAC = func_004D52E0(&s);
        s.option = (u32)D_005FB8E0;
        D_00557DB0 = func_004D52E0(&s);
        s.option = (u32)D_005FB8F0;
        s.initCount = 0;
        D_00557DA0 = func_004D52E0(&s);
        D_00557DB4 = 0;
    }
}
