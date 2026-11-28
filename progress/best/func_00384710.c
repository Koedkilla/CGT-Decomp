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

M2C_UNK func_00437058();                            /* extern */
M2C_UNK func_00438EC8();                            /* extern */

s32 func_00384710(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;

    func_00437058();
    func_00438EC8();
    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    temp_2_4 = M2C_FIELD(temp_3, s32 (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xA0));
    temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0) = temp_2_4;
    temp_2_3 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0xAC)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xA8));
    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s32 *, 4) = temp_2_3;
    temp_2_2 = M2C_FIELD(temp_5, s32 (**)(void *, void *), 0xB4)(arg0 + M2C_FIELD(temp_5, s16 *, 0xB0), temp_5);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(arg0, s32 *, 8) = temp_2_2;
    temp_2 = M2C_FIELD(temp_5_2, s32 (**)(void *, void *), 0xBC)(arg0 + M2C_FIELD(temp_5_2, s16 *, 0xB8), temp_5_2);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_2;
    return (temp_2 > -1) ? ((temp_2_2 <= -1) ? temp_2_2 : ((temp_2_3 <= -1) ? temp_2_3 : ((temp_2_4 > -1) ? 0 : temp_2_4))) : temp_2;
}
