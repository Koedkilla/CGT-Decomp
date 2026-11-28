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

M2C_UNK func_0013C348(s32);                         /* extern */
extern M2C_UNK func_00330398;

void func_0015EEB8(void) {
    if (M2C_FIELD(&func_00330398, s32 *, 0x350) != 0) {
        func_0013C348(M2C_FIELD(&func_00330398, s32 *, 0x350));
        M2C_FIELD(&func_00330398, s32 *, 0x350) = 0;
    }
    if (M2C_FIELD(&func_00330398, s32 *, 0x354) != 0) {
        func_0013C348(M2C_FIELD(&func_00330398, s32 *, 0x354));
        M2C_FIELD(&func_00330398, s32 *, 0x354) = 0;
    }
    if (M2C_FIELD(&func_00330398, s32 *, 0x358) != 0) {
        func_0013C348(M2C_FIELD(&func_00330398, s32 *, 0x358));
        M2C_FIELD(&func_00330398, s32 *, 0x358) = 0;
    }
}
