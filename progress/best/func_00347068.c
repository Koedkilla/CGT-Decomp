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

M2C_UNK func_003468A8(void *);                      /* extern */
M2C_UNK func_003E6A70(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00406F88(s32);                         /* extern */
M2C_UNK func_00407170(s32);                         /* extern */
extern s32 D_0055F930;
extern s32 D_00567578;

void func_00347068(void *arg0) {
    s32 var_2;
    s32 var_2_2;
    u32 var_18;
    void *var_17;

    var_17 = arg0;
    var_18 = 0;
    func_00407170(D_00567578);
    func_00406F88(D_00567578);
    do {
        var_18 += 1;
        var_2_2 = 0;
        if (M2C_FIELD(var_17, f32 *, 0x1C) == 0.0f) {
            var_2_2 = 1;
        }
        var_2 = var_18 < 0x18U;
        if (var_2_2 == 0) {
            if (M2C_FIELD(var_17, s32 *, 0xB8) & 1) {
                func_003E6A70(D_0055F930, 4, 0);
            } else {
                func_003E6A70(D_0055F930, 1, 0);
            }
            func_003468A8(var_17);
            var_2 = var_18 < 0x18U;
        }
        var_17 += 0xC0;
    } while (var_2 != 0);
}
