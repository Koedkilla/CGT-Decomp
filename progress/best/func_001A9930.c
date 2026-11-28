/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00102A98(s32, s32, void *, void *, s32, s32, s32, f32); /* extern */
void *func_003192A0(s32, s32);                      /* extern */
s32 func_0053F4F0(void *);                          /* extern */
extern s32 D_0055206C;

void func_001A9930(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    s32 temp_3;
    void *temp_16;
    void *var_17;
    void *var_18;

    temp_16 = func_003192A0(D_0055F9C0, arg0);
    if (arg2 >= 0) {
        var_18 = func_003192A0(D_0055F9C0, arg2);
    } else {
        var_18 = NULL;
    }
    if (temp_16 != NULL) {
        temp_3 = M2C_FIELD(temp_16, s32 *, 0);
        var_17 = NULL;
        switch (temp_3) {                           /* irregular */
        case 6:
            var_17 = temp_16;
            break;
        case 0:
            if (func_0053F4F0(temp_16) > 0) {
                var_17 = *M2C_FIELD(temp_16, void ***, 0x7DC);
            }
            break;
        }
        if (var_17 != NULL) {
            func_00102A98(D_0055206C, arg1, var_17, var_18, arg3, arg4, arg5, fparg0);
        }
    }
}
