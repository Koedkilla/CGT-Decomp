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

M2C_UNK func_00310608(s32);                         /* extern */
M2C_UNK func_00341370(s32);                         /* extern */
extern s32 D_0055FA10;

void func_003427C8(void *arg0) {
    s32 temp_4;
    u32 var_17;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_17 = 0;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                temp_4 = var_17 * 0xE0;
                var_17 += 1;
                func_00341370(M2C_FIELD(arg0, s32 *, 0) + temp_4);
            } while (var_17 < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        func_00310608(D_0055FA10);
    }
}
