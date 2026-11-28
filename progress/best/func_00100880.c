/* func_00100960 */
extern void func_00101488(void);

void func_00100960(void) {
    func_00101488();
}

/* func_00100980 */
extern s32 func_001138A8(void);
extern void func_00113FB0(void *);
extern void func_00100738(void);
extern u32 D_006236D8;

void func_00100980(void) {
    s32 temp = func_001138A8();
    if (D_006236D8 != 0) {
        *(u32 *)D_006236D8 = temp;
    }
    func_00113FB0(&func_00100738);
}

/* func_001009D8 */
extern void func_001005F0(s32, void *, s32);
extern s32 D_0037FF0C;
extern u8 D_00623910[];
extern u8 D_980100[];
extern s32 func_0037FF10;

void func_001009D8(s32 *arg0, s32 arg1) {
    func_0037FF10 = 0;
    if (arg0 != NULL) {
        if (arg1 > 0) {
            s32 *var_17 = arg0;
            s32 var_16 = arg1;
            do {
                s32 temp_4 = *var_17;
                if (temp_4 != 0) {
                    func_001005F0(temp_4, (void *)((D_0037FF0C + D_00623910[0xEF]) * 0x28 + (u32)D_980100), 0xA);
                    func_0037FF10++;
                }
                var_16--;
                var_17++;
            } while (var_16 != 0);
        }
    }
}

/* func_00100880 */
extern void func_001013F8(s32, s32, s32, s32);
extern void func_00101960(void);
extern void func_00113798(void *, void *, s16, s32, s32);
extern void func_00113FC0(s32 *, s32 *, s32 *, s32 *);
extern void func_001ACAF8(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_001ACD78(void *);
extern u32 D_006236D0;
extern u32 D_006236D4;
extern u32 D_006236D8;
extern void func_0037FCE8(void);
extern u32 func_0037FF04;

void func_00100880(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp20, sp24, sp28, sp2C;
    void *temp_16 = &func_0037FCE8;
    
    D_006236D8 = arg1;
    sp20 = 0;
    func_001ACAF8(temp_16, (void *)0x374BB0, 0, 0, 0, 1, arg2, arg3, arg4, arg5, arg6, arg7);
    func_00113798((void *)0x29, temp_16, (s16)sp20, 0x1E, 3);
    func_001ACD78(temp_16);
    if (arg0 != 0) {
        func_00113FC0(&sp20, &sp24, &sp28, &sp2C);
        func_001013F8(sp20, sp24, sp28, sp2C);
        func_00101960();
        D_006236D4 = 1;
    }
    func_0037FF04 = 1;
    D_006236D0 = 0;
}
