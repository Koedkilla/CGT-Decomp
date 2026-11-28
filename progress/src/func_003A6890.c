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

M2C_UNK func_003A4F10();                            /* extern */
M2C_UNK func_003A66C0(void *, s32, s32, s32, f32);  /* extern */

void func_003A6890(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    M2C_UNK (*temp_2)(void *, s32, s32, s32, f32);
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x164);
    if (!(temp_3 & 0x10)) {
        if (!(temp_3 & 0x2000)) {
            func_003A4F10();
        }
        temp_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x158), M2C_UNK (**)(void *, s32, s32, s32, f32), 0x40);
        if (temp_2 != NULL) {
            temp_2(arg0, arg1, arg2, arg3, fparg0);
            return;
        }
        func_003A66C0(arg0, arg1, arg2, arg3, fparg0);
    }
}
