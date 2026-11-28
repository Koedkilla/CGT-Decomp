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

M2C_UNK func_004C8368(void *);                      /* extern */
M2C_UNK func_004C8CB8(void *);                      /* extern */
extern void *D_0057B76C;

s32 func_004D2120(void *arg0) {
    s32 var_3;
    u16 temp_3;
    u16 temp_4;

    if (M2C_FIELD(arg0, void **, 0x54) != NULL) {

    } else {
        M2C_FIELD(arg0, void **, 0x54) = (void *) D_0057B76C;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x38) == 0) {
        func_004C8368(M2C_FIELD(arg0, void **, 0x54));
    }
    temp_4 = M2C_FIELD(arg0, u16 *, 0xC);
    if (!(temp_4 & 8)) {
        if (!(temp_4 & 0x10)) {
            return -1;
        }
        if (temp_4 & 4) {
            M2C_FIELD(arg0, u16 *, 0xC) = (u16) (temp_4 & 0xFFDB);
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) | 8);
        goto block_12;
    }
block_12:
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_004C8CB8(arg0);
    }
    temp_3 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_3 & 1) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) -M2C_FIELD(arg0, s32 *, 0x14);
    } else {
        var_3 = 0;
        if (!(temp_3 & 2)) {
            var_3 = M2C_FIELD(arg0, s32 *, 0x14);
        }
        M2C_FIELD(arg0, s32 *, 8) = var_3;
    }
    return 0;
}
