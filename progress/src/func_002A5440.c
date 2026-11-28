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

M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *, s32, void *, s32); /* extern */
s32 func_002B04E8(M2C_UNK, s32, s32, s32, s32, M2C_UNK); /* extern */
extern M2C_UNK D_005FC200;

s32 func_002A5440(void *arg0, s32 arg1) {
    s32 temp_17;
    s32 temp_2;

    temp_17 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_17 == arg1) {
        temp_2 = func_002B04E8(2, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x34), 0);
        if (temp_2 != 0) {
            func_002A0890(4, &D_005FC200, temp_17 + 0x14, arg0, temp_2);
        }
    }
    return 0;
}
