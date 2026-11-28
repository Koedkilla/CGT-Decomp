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

M2C_UNK func_003047E8(void *, void *);              /* extern */

void func_00304680(void *arg0) {
    M2C_UNK (*temp_3)(void *);
    s32 *var_2;
    s32 temp_20;
    u32 temp_18;
    u32 var_19;
    void *temp_16;

    var_19 = 0;
    temp_20 = *M2C_FIELD(arg0, s32 **, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (M2C_FIELD(arg0, u32 *, 0x10) != 0) {
        do {
            temp_16 = M2C_FIELD(arg0, s32 *, 8) + (var_19 * 0x60);
            if ((temp_16 != NULL) && (M2C_FIELD(temp_16, s32 *, 0) == 0x63)) {
                if (!(M2C_FIELD(temp_16, s32 *, 4) & 0x10)) {
                    var_2 = M2C_FIELD(arg0, s32 **, 0x1C);
                } else {
                    var_2 = M2C_FIELD(arg0, s32 **, 0x20);
                }
                temp_18 = M2C_FIELD(var_2, u32 *, 0x14);
                if (((u32) M2C_FIELD(temp_16, u32 *, 8) < temp_18) && (temp_18 >= (u32) (M2C_FIELD(temp_16, u32 *, 0x10) + M2C_FIELD(temp_16, s32 *, 0xC)))) {
                    temp_3 = M2C_FIELD(temp_16, M2C_UNK (**)(void *), 0x4C);
                    M2C_FIELD(temp_16, u32 *, 0x10) = temp_18;
                    if ((temp_3 != NULL) && ((temp_20 != 0) || (M2C_FIELD(temp_16, s32 *, 4) & 0x10))) {
                        temp_3(temp_16);
                    }
                    if (M2C_FIELD(temp_16, s32 *, 4) & 4) {
                        func_003047E8(arg0, temp_16);
                    }
                }
                if ((((s64) M2C_FIELD(temp_16, s32 *, 0) & (-1U >> 0x1F)) == ((0x8000 << 0x11) | 0x63)) && ((u32) (M2C_FIELD(temp_16, s32 *, 0x14) + M2C_FIELD(temp_16, u32 *, 8)) < temp_18)) {
                    func_003047E8(arg0, temp_16);
                }
                M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
            }
            var_19 += 1;
        } while (var_19 < (u32) M2C_FIELD(arg0, u32 *, 0x10));
    }
}
