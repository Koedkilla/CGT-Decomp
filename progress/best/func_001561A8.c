/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_00154460(void *, s32, void *, s32);    /* extern */
void *func_00317658(s32, s8, M2C_UNK);              /* extern */
void *func_003192A0(s32, s32);                      /* extern */
extern s8 D_0055F920;

void func_001561A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_2;
    void *var_16;

    if (arg2 != -1) {
        temp_2 = func_003192A0(D_0055F9C0, arg2);
        if (temp_2 != NULL) {
            func_00154460(arg0, arg1, temp_2, arg3);
            if (arg3 != 1) {
                M2C_FIELD(arg0, s32 *, 0x3FB8) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FB8) + arg1);
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x3FBC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FBC) + arg1);
        }
    } else {
        var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (var_16 != NULL) {
            do {
                func_00154460(arg0, arg1, var_16, arg3);
                if (arg3 != 1) {
                    M2C_FIELD(arg0, s32 *, 0x3FB8) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FB8) + arg1);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x3FBC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FBC) + arg1);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x14);
            } while (var_16 != NULL);
        }
    }
}
