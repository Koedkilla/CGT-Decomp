/* identical to func_00155158 (matched), with its names changed by decompdecomp */
typedef struct NgWidget NgWidget;

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;

s32 func_0013EC80(void);
void func_0012AA50(NgWidget *, s32, s32);

void func_001557E8(void) {
    if (D_00327230 != NULL) {
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    }
    if (D_00327238 != NULL) {
        func_0012AA50(D_00327238, 0, 0);
    }
}
