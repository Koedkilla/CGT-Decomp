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

M2C_UNK func_00536EE8(s32, void *);                 /* extern */

void func_00535780(void *arg0, void *arg1, s32 *arg2) {
    s32 (*temp_3)(M2C_UNK, M2C_UNK, M2C_UNK);
    unsigned int temp_2_2;
    s32 temp_2;

    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0) - 4) < 2U) {
        M2C_FIELD(arg1, M2C_UNK (**)(s32, s32), 0x24)(M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 8));
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 6) {
        func_00536EE8(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_3 = M2C_FIELD(arg0, s32 (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0x30);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_2;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_2;
    if (temp_3 != NULL) {
        temp_2_2 = temp_3(0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = temp_2_2;
        M2C_FIELD(arg1, s32 *, 0x30) = temp_2_2;
    }
}
