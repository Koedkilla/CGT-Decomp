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

void *func_002D28B0(void *, u16, M2C_UNK);          /* extern */
M2C_UNK func_004C8D88(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK D_00600EA8;

void *func_002EB1A0(void *arg0) {
    s32 temp_3_2;
    s32 var_5;
    void *temp_2;
    void *temp_3;

    temp_3_2 = ((s64) (M2C_FIELD(arg0, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF;
    switch (temp_3_2) {                             /* irregular */
    case 1:
        return M2C_FIELD(arg0, void **, 0x1C0) + 0x20;
    case 2:
        return M2C_FIELD(arg0, s32 *, 0xA0) + 0x20;
    case 3:
        temp_3 = M2C_FIELD(arg0, void **, 0x1C0);
        temp_2 = M2C_FIELD(temp_3, void **, 0xB4);
        var_5 = 0;
        if (temp_2 != NULL) {
            var_5 = ((M2C_FIELD(temp_2, s32 *, 0xC) ^ 2) == 0) ? 1 : 0;
        }
        if (var_5 == 0) {
            func_004C8D88(&D_00600EA8, var_5, 1);
        default:
            return NULL;
        }
        return func_002D28B0(temp_3, M2C_FIELD(arg0, u16 *, 0xC8), 1);
    }
}
