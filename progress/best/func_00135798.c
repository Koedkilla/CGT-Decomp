/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0012DAB0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0012F9D0(void **);                     /* extern */
M2C_UNK func_00136028(void *, M2C_UNK);             /* extern */
M2C_UNK func_001361D0(void *, M2C_UNK, s32);        /* extern */
s32 func_004BDB00(M2C_UNK, u8);                     /* extern */
s32 func_004BDB58(M2C_UNK, M2C_UNK);                /* extern */
extern void *D_0055F988;

void func_00135798(void *arg0) {
    s32 temp_2_2;
    s32 var_3;
    u32 temp_2;
    u32 temp_4;
    u8 temp_5;

    temp_5 = M2C_FIELD(arg0, u8 *, 0xE4);
    if (!(temp_5 & 0xEC)) {
        temp_4 = M2C_FIELD(D_0055F988, u32 *, 0x14);
        if (((u32) M2C_FIELD(arg0, u32 *, 0x1FC) < temp_4) && !(temp_5 & 0x12)) {
            temp_2 = M2C_FIELD(arg0, u32 *, 0x1F4);
            var_3 = 0;
            if (temp_2 != 0) {
                var_3 = temp_2 < temp_4;
            }
            if (var_3 != 0) {
                func_001361D0(arg0, 1, func_004BDB58(0x7D0, 0x1770));
                return;
            }
            temp_2_2 = func_004BDB00(3, temp_5);
            switch (temp_2_2) {                     /* irregular */
            case 0:
                func_00136028(arg0, 0);
                func_0012DAB0(arg0, 1);
                break;
            case 1:
                func_0012DAB0(arg0, 4);
                break;
            }
            M2C_FIELD(arg0, u32 *, 0x1FC) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + func_004BDB58(0x3E8, 0xBB8));
        }
    } else {
        M2C_FIELD(arg0, u32 *, 0x1FC) = (u32) (M2C_FIELD(D_0055F988, u32 *, 0x14) + 0x3E8);
        func_0012F9D0(&D_0055F988);
    }
}
