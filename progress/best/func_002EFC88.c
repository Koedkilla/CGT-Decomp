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

void *func_004121F0(s32, u8);                       /* extern */
s32 func_004172D0(s32, u8);                         /* extern */
s32 func_004CB030();                                /* extern */

void func_002EFC88(void *arg0) {
    s32 temp_2;
    s32 var_18;
    s32 var_19;
    u16 var_2;
    u8 *temp_17;

    var_18 = 0;
    var_19 = 0;
    M2C_FIELD(arg0, u16 *, 0x182) = (u16) (M2C_FIELD(arg0, u16 *, 0x182) & 0xFFEF);
    if (M2C_FIELD(arg0, u32 *, 0xBC) & 0xFFFF & 0xF) {
loop_2:
        temp_17 = arg0 + 0x140 + var_18;
        if ((func_004172D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x28), *temp_17) != 0) && (temp_2 = M2C_FIELD(func_004121F0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x28), *temp_17), s32 *, 4), (temp_2 < 0))) {
            if ((temp_2 >> 2) & 1) {
                var_19 = 1;
                M2C_FIELD(arg0, u16 *, 0x182) = (u16) (M2C_FIELD(arg0, u16 *, 0x182) | 0x10);
            } else {
                goto block_7;
            }
        } else {
block_7:
            var_18 += 1;
            if (var_18 < (M2C_FIELD(arg0, u32 *, 0xBC) & 0xFFFF & 0xF)) {
                goto loop_2;
            }
        }
    }
    if (var_19 == 0) {
        if (!(M2C_FIELD(arg0, s32 *, 4) & 0x400)) {
            goto block_17;
        }
        if ((func_004CB030() % 100) < 0x14) {
            var_2 = M2C_FIELD(arg0, u16 *, 0x182) | 0x10;
        } else {
block_17:
            var_2 = M2C_FIELD(arg0, u16 *, 0x182) & 0xFFEF;
        }
        M2C_FIELD(arg0, u16 *, 0x182) = var_2;
    }
}
