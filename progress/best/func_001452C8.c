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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
s32 func_0013C418(M2C_UNK, s32, s32);               /* extern */
M2C_UNK func_00158880(s32, s32, s32);               /* extern */
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_00330398;

s32 func_001452C8(void *arg0) {
    s32 temp_5;
    s32 temp_6;

    temp_5 = *(s32 *)0xF5A230;
    if (temp_5 != 0) {
        temp_6 = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(&func_0032DE18, s32 *, 0xD80) = (s32) (M2C_FIELD(&func_0032DE18, s32 *, 0xD80) - 1);
        if (M2C_FIELD(&func_0032DE18, s32 *, 0xD80) <= 0) {
            M2C_FIELD(&func_00325060, s32 *, 0x24) = temp_5;
            if ((temp_6 == 0) && (M2C_FIELD(&func_00330398, s32 *, 0x32C) == 2)) {
                func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x70, temp_5, temp_6), 0, M2C_FIELD(&func_00325060, s32 *, 0x24));
                return 1;
            }
            func_00158880(M2C_FIELD(&func_00325060, s32 *, 0x24), temp_5, temp_6);
            return 1;
        }
    }
    return 0;
}
