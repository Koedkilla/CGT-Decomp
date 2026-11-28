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

M2C_UNK func_003C5900(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
extern M2C_UNK D_006093D8;

void func_003C1940(void *arg0, s32 arg1) {
    u32 var_3;
    u8 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006093D8;
    temp_4 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_4 != 0) {
        var_3 = 1;
        do {
            var_3 += 1;
        } while (var_3 < temp_4);
    }
    func_003C5900(arg0, 2);
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}
