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

M2C_UNK func_001CE5A0(void *, M2C_UNK);             /* extern */
M2C_UNK func_001D1208(void *);                      /* extern */
M2C_UNK func_001D1250(void *);                      /* extern */
extern u8 D_005623E8;

void func_0017DC78(void *arg0) {
    s32 temp_2;
    s32 var_3;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if ((temp_16 != NULL) && (M2C_FIELD(temp_16, u8 *, 0x46) != D_005623E8)) {
        if (M2C_FIELD(arg0, u32 *, 8) & 0x80) {
            func_001D1208(temp_16);
        } else {
            func_001D1250(temp_16);
        }
        if (!(((u32) M2C_FIELD(arg0, u32 *, 8) >> 6) & 1)) {
            var_3 = M2C_FIELD(temp_16, s32 *, 0x50) & 0xFFFFFFDF;
        } else {
            var_3 = M2C_FIELD(temp_16, s32 *, 0x50) | 0x20;
        }
        M2C_FIELD(temp_16, s32 *, 0x50) = var_3;
        if (!(var_3 & 1)) {
            temp_2 = var_3 >> 1;
            if (!(M2C_FIELD(arg0, u32 *, 8) & 0x10)) {
                if ((temp_2 & 1) == 1) {
                    func_001CE5A0(temp_16, 0);
                }
            } else if (((temp_2 ^ 1) & 1) == 1) {
                func_001CE5A0(temp_16, 1);
            }
        }
    }
}
