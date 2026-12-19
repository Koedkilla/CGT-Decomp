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

M2C_UNK func_00111260(u16, u16, u16, u16);          /* extern */
extern M2C_UNK D_F413A0;

void func_00110F00(u64 arg0) {
    u16 temp_16;
    u16 temp_17;
    u16 temp_18;
    u16 temp_19;

    temp_19 = (arg0 >> 0x30) & 0xFFFF;
    temp_17 = (arg0 >> 0x20) & 0xFFFF & 0xFFFF;
    temp_18 = (arg0 >> 0x10) & 0xFFFF & 0xFFFF;
    temp_16 = arg0 & 0xFFFF & 0xFFFF;
    if (M2C_FIELD(&D_F413A0, u16 *, 0x34) == temp_19) {
        if (M2C_FIELD(&D_F413A0, u16 *, 0x36) == temp_17) {
            if (M2C_FIELD(&D_F413A0, u16 *, 0x38) == temp_18) {
                if (M2C_FIELD(&D_F413A0, u16 *, 0x3A) != temp_16) {
                    goto block_4;
                }
            } else {
                goto block_6;
            }
        } else {
            goto block_5;
        }
    } else {
block_4:
block_5:
block_6:
        func_00111260(temp_19, temp_17, temp_18, temp_16);
        M2C_FIELD(&D_F413A0, u16 *, 0x3A) = temp_16;
        M2C_FIELD(&D_F413A0, u16 *, 0x34) = temp_19;
        M2C_FIELD(&D_F413A0, u16 *, 0x36) = temp_17;
        M2C_FIELD(&D_F413A0, u16 *, 0x38) = temp_18;
    }
}
