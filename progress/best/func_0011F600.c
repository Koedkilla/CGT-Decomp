/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK func_00323168;

void func_0011F600(void) {
    M2C_UNK (*temp_5)(s32, M2C_UNK);

    temp_5 = *(M2C_UNK (**)(s32, M2C_UNK))0xF45A48;
    if (temp_5 != NULL) {
        if (M2C_FIELD(&func_00323168, s32 *, 0x23C) == 0) {
            temp_5(*(s32 *)0xF45A50, temp_5);
        }
    }
}
