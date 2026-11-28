/* machine draft (m2c), tried by autopilot */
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

void func_00278870(void *arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg1, s32 *, 0x1C);
    switch (temp_3) {                               /* irregular */
    case 0:
        M2C_FIELD(arg1, s32 *, 0x1C) = 1;
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = 0;
        M2C_FIELD(arg1, f32 *, 0) = 0.0f;
        M2C_FIELD(arg1, s32 *, 4) = 0;
        return;
    case 1:
        M2C_FIELD(arg1, s32 *, 0x1C) = 2;
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = 0xC47F0000;
        M2C_FIELD(arg1, s32 *, 4) = 0;
        M2C_FIELD(arg1, f32 *, 0) = (f32) (-(f32) M2C_FIELD(arg1, s32 *, 0x10) * 4.0f);
        return;
    case 2:
        M2C_FIELD(arg1, M2C_UNK32 *, 0x28) = 0;
        M2C_FIELD(arg1, s32 *, 0x1C) = 3;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        M2C_FIELD(arg1, f32 *, 0) = 0.0f;
        M2C_FIELD(arg1, s32 *, 4) = 0;
        return;
    }
}
