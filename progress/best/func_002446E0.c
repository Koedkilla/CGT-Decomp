/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00372158(s32);                         /* extern */
M2C_UNK func_003725B0(s32);                         /* extern */
extern void *D_005627C8;

void func_002446E0(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    void *temp_2;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_16 == 1) {
        temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x1EC)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x1E8), D_005627C8);
        if (M2C_FIELD(arg0, s32 *, 0x74) == temp_16) {
            temp_16_2 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
            if (temp_16_2 != 0) {
                func_00372158(temp_16_2);
                func_003725B0(temp_16_2);
            }
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
    }
}
