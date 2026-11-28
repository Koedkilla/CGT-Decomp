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

M2C_UNK func_004813B0(s32, u8);                     /* extern */
s32 func_004BDB00(M2C_UNK, u32);                    /* extern */
extern void *D_0055F988;

void func_00210A08(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_4;
    u32 var_5;

    if ((arg1 == 0x23) && (var_5 = M2C_FIELD(arg0, u32 *, 0x1178), (((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) < var_5) != 0)) && (((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 0xB) & 1)) {
        do {
            temp_2 = func_004BDB00(6, var_5);
            switch (temp_2) {
            default:
                var_5 = 6;
                break;
            case 2:
                var_5 = 7;
                break;
            case 3:
                var_5 = 8;
                break;
            case 4:
                var_5 = 9;
                break;
            case 5:
                var_5 = 0xA;
                break;
            }
        } while (var_5 == M2C_FIELD(arg0, u8 *, 0x117C));
        temp_4 = M2C_FIELD(arg0, s32 *, 0x1060);
        M2C_FIELD(arg0, u8 *, 0x117C) = (u8) var_5;
        if (temp_4 != 0) {
            if (var_5 != 0x114) {
                func_004813B0(temp_4, (u8) var_5);
            }
        }
    }
}
