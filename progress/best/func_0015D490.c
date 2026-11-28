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

M2C_UNK func_00155E08(s32, s32);                    /* extern */
s32 func_00156418(s32, s8, s32);                    /* extern */
s32 func_003192A0(s32, s32);                        /* extern */
extern s32 D_00552050;

void func_0015D490(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_7;

    temp_7 = M2C_FIELD(arg0, s32 *, 0x64);
    temp_2 = func_00156418(D_00552050, M2C_FIELD(((arg1 * 0x78) + temp_7), s8 *, 0x50), temp_7);
    if (temp_2 != 0) {
        temp_2_2 = func_003192A0(D_0055F9C0, arg2);
        if (temp_2_2 != 0) {
            func_00155E08(temp_2, temp_2_2);
        }
    }
}
