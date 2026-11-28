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

s32 func_00181698();                                /* extern */
u32 func_003724A0(void *);                          /* extern */
M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C1A20(s32, M2C_UNK);                /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
extern void *D_005627C8;

void func_00263298(void *arg0) {
    s32 temp_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_3 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
    if ((func_00181698() != 0) && (temp_3_2 = M2C_FIELD(arg0, void **, 0x64), M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000), temp_2 = func_003C1C00(arg0 + 0x24, 0x884F56D8), (temp_2 != 0)) && (temp_16 = M2C_FIELD(D_005627C8, void **, 0xB8), (temp_16 != NULL))) {
        temp_4 = M2C_FIELD(arg0, void **, 0x64);
        if (M2C_FIELD(temp_4, u8 *, 0x3C) == 2) {
            if ((((s64) (M2C_FIELD(temp_16, s64 *, 0x238) << 0x1F) >> 0x20) & 1) == 1) {
                if (func_003724A0(temp_16) < 2U) {
                    func_003C1A20(temp_2 + 0x40, 0x0218385D);
                    func_003C1250(M2C_FIELD(arg0, void **, 0x64), 1);
                }
            } else if (func_003724A0(temp_16) < 2U) {
                if (M2C_FIELD(D_005627C8, u8 *, 0x1F8) == 0) {
                    func_003C1A20(temp_2 + 0x40, 0x0218385D);
                    func_003C1250(M2C_FIELD(arg0, void **, 0x64), 1);
                }
            }
        } else {
            func_003C1250(temp_4, 1);
            if ((func_003724A0(temp_16) >= 2U) || (!(((s64) (M2C_FIELD(temp_16, s64 *, 0x238) << 0x1F) >> 0x20) & 1) && (M2C_FIELD(D_005627C8, u8 *, 0x1F8) != 0))) {
                func_003C1250(M2C_FIELD(arg0, void **, 0x64), 0);
            }
        }
    }
}
