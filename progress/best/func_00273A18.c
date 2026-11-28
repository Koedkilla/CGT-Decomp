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

s32 func_003C1C00(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003D7630(s32, M2C_UNK, s32, void *);   /* extern */
extern void *D_005627C8;

void func_00273A18(s32 arg0) {
    s32 temp_6;

    temp_6 = M2C_FIELD(D_005627C8, s32 *, 0xCC);
    func_003D7630(func_003C1C00(arg0 + 0x24, 0x73E288E1), (temp_6 == 0) ? 0xC65E06A3 : 0x5E5D6E1A, temp_6, D_005627C8);
}
