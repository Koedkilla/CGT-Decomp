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

s32 func_002A48C8(M2C_UNK *, u16, s32, s32 *);      /* extern */
M2C_UNK func_002A4920(s32);                         /* extern */
s32 func_003547E8(void *, void *, u8);              /* extern */
extern u32 D_0055D37C;
extern M2C_UNK D_0055D498;
extern s32 D_0055E228;
extern s32 D_0055E22C;

void *func_002C0C18(void *arg0, void *arg1, void ***arg2) {
    s32 temp_19;
    u16 temp_5;
    u32 temp_18;
    void **temp_16;
    void *var_16;

    temp_5 = M2C_FIELD(arg0, u16 *, 2);
    temp_18 = (M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 4)) ^ D_0055E228) * (((M2C_FIELD(arg1, u16 *, 2) << 0x10) + temp_5) ^ D_0055E22C);
    temp_16 = ((temp_18 % (u32) D_0055D37C) * 8) + &D_0055D498;
    *arg2 = temp_16;
    var_16 = *temp_16;
    temp_19 = func_002A48C8(&D_0055D498, temp_5, D_0055E228, &D_0055E22C);
    if (var_16 != NULL) {
loop_1:
        if (M2C_FIELD(var_16, s32 *, 0x34) != temp_18) {
            var_16 = M2C_FIELD(var_16, void **, 0);
            goto block_11;
        }
        if (func_003547E8(var_16 + 0x3C, arg0, M2C_FIELD(arg0, u8 *, 0)) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0);
            goto block_11;
        }
        if (func_003547E8(var_16 + 0x58, arg1, M2C_FIELD(arg1, u8 *, 0)) != 0) {
            var_16 = M2C_FIELD(var_16, void **, 0);
block_11:
            if (var_16 == NULL) {
                goto block_12;
            }
            goto loop_1;
        }
        func_002A4920(temp_19);
        return var_16;
    }
block_12:
    func_002A4920(temp_19);
    return NULL;
}
