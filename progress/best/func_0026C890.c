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

s32 func_00254498(void *);                          /* extern */
M2C_UNK func_003C8BA0(void *, s32, f32, f32, f32, f32); /* extern */

void func_0026C890(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 temp_17;
    s32 temp_2;
    void *temp_4;

    temp_17 = arg1 & 0xFF;
    temp_4 = M2C_FIELD(arg0, void **, 0x58);
    if ((temp_4 != NULL) && ((*M2C_FIELD(temp_4, s32 **, 0x20) ^ 5) == 0)) {
        temp_2 = func_00254498(temp_4);
        if (temp_2 != 0xFFFFFFFF) {
            M2C_FIELD((arg0 + (temp_17 * 4)), s32 *, 0x4C) = temp_2;
            func_003C8BA0(arg0, temp_17, fparg0, fparg1, fparg2, fparg3);
        }
    }
}
