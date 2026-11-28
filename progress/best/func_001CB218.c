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

s32 func_001D1988(void *);                          /* extern */
void *func_001F9D08(void *);                        /* extern */

s32 func_001CB218(void *arg0) {
    s32 temp_17;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;

    var_2 = 0;
    if ((((u32) *M2C_FIELD(arg0, u32 **, 0xE54) >> 0xE) & 1) && ((temp_2 = M2C_FIELD(arg0, void **, 0x720), (temp_2 == NULL)) || ((temp_17 = M2C_FIELD(temp_2, s32 *, 0), var_2 = 0, (temp_17 == 1)) && (var_2 = 1, ((func_001D1988(arg0) == 0) != temp_17)) && (var_2 = 1, ((((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x720), s32 *, 8) >> 6) & 1) != temp_17)) && ((temp_2_2 = func_001F9D08(arg0), (temp_2_2 == NULL)) || (M2C_FIELD(arg0, s32 *, 0x970) != 0) || (var_2 = 1, ((M2C_FIELD(temp_2_2, s32 *, 0x5C) & 4) == 0))) && (var_2 = 1, !(M2C_FIELD(arg0, f32 *, 0x168) < 500.0f))))) {
        var_2 = 0;
    }
    return var_2;
}
