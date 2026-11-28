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

M2C_UNK func_0012F9D0(u32);                         /* extern */
M2C_UNK func_001370E8(void *, M2C_UNK, s32);        /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_0055F988;

void func_00136D88(void *arg0) {
    u32 temp_2;
    u32 temp_3;
    u32 temp_5_2;
    u8 temp_5;
    u8 var_4;

    temp_5 = M2C_FIELD(arg0, u8 *, 0xE4);
    if (temp_5 != 1) {
        temp_5_2 = M2C_FIELD(D_0055F988, u32 *, 0x14);
        M2C_FIELD(arg0, u32 *, 0x1FC) = temp_5_2;
        func_0012F9D0(temp_5_2);
        return;
    }
    temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1FC) < temp_3) {
        temp_2 = M2C_FIELD(arg0, u32 *, 0x1F4);
        var_4 = 0;
        if (temp_2 != 0) {
            var_4 = (temp_2 >= temp_3) ? 0U : temp_5;
        }
        if (var_4 != 0) {
            func_001370E8(arg0, 1, func_004BDB58(0x3E8, 0xBB8));
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x1FC) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + func_004BDB58(0x190, 0x7D0));
    }
}
