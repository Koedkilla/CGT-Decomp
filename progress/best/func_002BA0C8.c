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

void *func_0029F598(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_002A05C0(M2C_UNK *, void *, M2C_UNK);  /* extern */
extern s32 D_0055E040;
extern M2C_UNK D_00635180;
extern M2C_UNK D_00635184;

void *func_002BA0C8(void) {
    M2C_UNK *var_4;
    s32 temp_2_2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_6;
    void *var_17;

    if ((D_0055E040 == 0) || (temp_2 = func_0029F598(1, 4), (temp_2 == NULL))) {
        return NULL;
    }
    temp_2_2 = D_0055E040 * 4;
    temp_17 = temp_2_2 + &D_00635184;
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) (temp_2_2 + 8);
    temp_6 = &D_00635184 - 4;
    *M2C_FIELD(temp_2, M2C_UNK **, 8) = M2C_UNALIGNED32(M2C_FIELD(temp_17, M2C_UNK *, 0));
    M2C_FIELD(temp_6, s8 *, 7) = 4;
    M2C_FIELD(temp_6, s8 *, 4) = 1;
    var_17 = temp_17 - 4;
    func_002A05C0(&D_00635184, M2C_FIELD(temp_2, M2C_UNK **, 8) + 4, 4);
    temp_16 = &D_00635184 + 4;
    var_4 = M2C_FIELD(temp_2, M2C_UNK **, 8) + 8;
    if ((u32) var_17 >= (u32) temp_16) {
        do {
            *var_4 = M2C_UNALIGNED32(M2C_FIELD(var_17, M2C_UNK *, 0));
            var_17 -= 4;
            var_4 += 4;
        } while ((u32) var_17 >= (u32) temp_16);
    }
    *var_4 = M2C_UNALIGNED32(M2C_FIELD(&D_00635180, M2C_UNK *, 0));
    return temp_2;
}
