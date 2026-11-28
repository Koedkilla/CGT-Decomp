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

M2C_UNK func_0026BC00(M2C_UNK);                     /* extern */
extern void *D_005627C8;

void func_00249A28(void) {
    void *temp_2;
    void *temp_2_2;

    func_0026BC00(1);
    temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x4C)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x48), 1, D_005627C8);
    temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x28C)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x288), 2, D_005627C8);
}
